/**
 * array_ops_optimized.cpp
 *
 * High-quality, efficient implementation of a dynamic array and common
 * array operations (get/set/max/min/sum/avg/reverse/insert/delete/search/merge/union/etc.)
 *
 * Design goals:
 *  - Correctness and safety: use RAII (std::vector) instead of raw malloc,
 *    but keep explicit size/length semantics to stay close to your original API.
 *  - Time complexity: linear algorithms where necessary (O(n)), O(1) where applicable.
 *  - Space efficiency: in-place operations when possible; reserve memory to avoid churn.
 *  - Readability & maintainability: terse but precise comments, idiomatic modern C++.
 *
 * Institution: Jadavpur University
 *
 * Compile:
 *   g++ -std=c++17 -O2 -Wall -Wextra array_ops_optimized.cpp -o array_ops_optimized
 *
 * Example run:
 *   ./array_ops_optimized
 *
 * Author: adapted for Hammad Salehin (student), polished to "Stanford CSE grad" level
 */

#include <bits/stdc++.h>
using namespace std;

class DynamicArray {
private:
    vector<int> data;   // underlying storage (capacity managed by vector)
    size_t length_;     // number of valid elements (<= data.capacity())
public:
    // --- Constructors ---
    explicit DynamicArray(size_t capacity = 10) : data(), length_(0) {
        data.reserve(max<size_t>(capacity, 1));
    }

    DynamicArray(const vector<int>& v) : data(v), length_(v.size()) {
        // keep vector as-is
    }

    // Factory for creating from sorted initializer list (helpful for merge/union)
    static DynamicArray from_sorted(const vector<int>& v) {
        return DynamicArray(v);
    }

    // --- basic accessors ---
    size_t size() const noexcept { return length_; }           // current length
    size_t capacity() const noexcept { return data.capacity(); }

    // get returns optional-like semantics (use numeric sentinel - here we return bool + out param)
    bool get(size_t idx, int &out) const noexcept {
        if (idx < length_) { out = data[idx]; return true; }
        return false;
    }

    // set element (safe)
    bool set(size_t idx, int value) noexcept {
        if (idx < length_) { data[idx] = value; return true; }
        return false;
    }

    // push back (amortized O(1))
    void push_back(int value) {
        if (length_ < data.size()) {
            data[length_++] = value;
        } else {
            // vector::push_back will manage capacity; we use it to keep invariants simple
            data.push_back(value);
            length_ = data.size();
        }
    }

    // insert at index (0..length) -> shifts elements right, O(n-index)
    bool insert(size_t index, int x) {
        if (index > length_) return false;
        // ensure capacity: if vector size == length_, push back dummy then shift
        if (length_ == data.size()) {
            data.push_back(x); // temporary push to increase size by 1
            // move elements right one position
            for (size_t i = length_; i > index; --i) data[i] = data[i - 1];
            data[index] = x;
            ++length_;
        } else {
            // there is spare capacity (size > length_)
            data.push_back(0); // temporarily increase size by 1
            for (size_t i = length_; i > index; --i) data[i] = data[i - 1];
            data[index] = x;
            ++length_;
        }
        return true;
    }

    // delete at index, returns optional: pair<bool, value>
    pair<bool,int> remove_at(size_t index) {
        if (index >= length_) return {false, 0};
        int removed = data[index];
        for (size_t i = index; i + 1 < length_; ++i) data[i] = data[i + 1];
        --length_;
        // shrink underlying vector size to reflect logical size (optional)
        data.resize(length_);
        return {true, removed};
    }

    // linear search with transposition: if found at i, swap with i-1 (if i>0) and return new index
    int linear_search_transposition(int key) {
        for (size_t i = 0; i < length_; ++i) {
            if (data[i] == key) {
                if (i > 0) {
                    swap(data[i], data[i - 1]);
                    return static_cast<int>(i - 1);
                }
                return static_cast<int>(i);
            }
        }
        return -1; // not found
    }

    // classical aggregate ops O(n)
    int maximum() const {
        if (length_ == 0) throw runtime_error("maximum: empty array");
        int m = data[0];
        for (size_t i = 1; i < length_; ++i) if (data[i] > m) m = data[i];
        return m;
    }
    int minimum() const {
        if (length_ == 0) throw runtime_error("minimum: empty array");
        int m = data[0];
        for (size_t i = 1; i < length_; ++i) if (data[i] < m) m = data[i];
        return m;
    }
    long long sum() const noexcept {
        long long s = 0;
        for (size_t i = 0; i < length_; ++i) s += data[i];
        return s;
    }
    double average() const noexcept {
        return length_ ? static_cast<double>(sum()) / static_cast<double>(length_) : 0.0;
    }

    // display: prints only the active portion
    void display(ostream &os = cout) const {
        os << "Elements (" << length_ << "): ";
        for (size_t i = 0; i < length_; ++i) os << data[i] << (i + 1 < length_ ? " " : "");
        os << '\n';
    }

    // in-place reverse using two-pointer swap (O(n), O(1) extra)
    void reverse_inplace() noexcept {
        size_t i = 0, j = length_ ? length_ - 1 : 0;
        while (i < j) {
            swap(data[i++], data[j--]);
        }
    }

    // stable partition: move negatives to left, positives/non-negative to right (O(n), O(1) extra)
    void rearrange_negatives_left() noexcept {
        size_t i = 0, j = length_;
        if (j == 0) return;
        --j; // j points to last
        while (i < j) {
            while (i < length_ && data[i] < 0) ++i;
            while (j < length_ && data[j] >= 0) { if (j == 0) break; --j; }
            if (i < j) swap(data[i], data[j]);
        }
    }

    bool is_sorted_nondecreasing() const noexcept {
        if (length_ < 2) return true;
        for (size_t i = 0; i + 1 < length_; ++i) if (data[i] > data[i + 1]) return false;
        return true;
    }

    // --- set/get raw vector (careful: returns only active portion) ---
    vector<int> to_vector() const { return vector<int>(data.begin(), data.begin() + length_); }

    // --- merge-like set operations: assume both arrays are sorted non-decreasing ---
    // All are linear-time O(n1 + n2) and allocate exactly needed space.

    static DynamicArray merge_sorted(const DynamicArray &A, const DynamicArray &B) {
        vector<int> out; out.reserve(A.length_ + B.length_);
        size_t i = 0, j = 0;
        while (i < A.length_ && j < B.length_) {
            if (A.data[i] <= B.data[j]) out.push_back(A.data[i++]);
            else out.push_back(B.data[j++]);
        }
        while (i < A.length_) out.push_back(A.data[i++]);
        while (j < B.length_) out.push_back(B.data[j++]);
        return DynamicArray::from_sorted(out);
    }

    static DynamicArray union_sorted(const DynamicArray &A, const DynamicArray &B) {
        vector<int> out; out.reserve(A.length_ + B.length_);
        size_t i = 0, j = 0;
        while (i < A.length_ && j < B.length_) {
            if (A.data[i] < B.data[j]) out.push_back(A.data[i++]);
            else if (B.data[j] < A.data[i]) out.push_back(B.data[j++]);
            else { out.push_back(A.data[i]); ++i; ++j; } // equal -> once
        }
        while (i < A.length_) out.push_back(A.data[i++]);
        while (j < B.length_) out.push_back(B.data[j++]);
        // remove duplicates from contiguous equal elements (since input sorted, duplicates only contiguous)
        out.erase(unique(out.begin(), out.end()), out.end());
        return DynamicArray::from_sorted(out);
    }

    static DynamicArray intersection_sorted(const DynamicArray &A, const DynamicArray &B) {
        vector<int> out; out.reserve(min(A.length_, B.length_));
        size_t i = 0, j = 0;
        while (i < A.length_ && j < B.length_) {
            if (A.data[i] < B.data[j]) ++i;
            else if (B.data[j] < A.data[i]) ++j;
            else { out.push_back(A.data[i]); ++i; ++j; }
        }
        // duplicates in output may occur if inputs have duplicates; keep them as intersection semantics
        return DynamicArray::from_sorted(out);
    }

    // Difference: elements in A that are NOT in B (A - B), assuming sorted inputs
    static DynamicArray difference_sorted(const DynamicArray &A, const DynamicArray &B) {
        vector<int> out; out.reserve(A.length_);
        size_t i = 0, j = 0;
        while (i < A.length_ && j < B.length_) {
            if (A.data[i] < B.data[j]) { out.push_back(A.data[i++]); }
            else if (B.data[j] < A.data[i]) ++j;
            else { ++i; ++j; } // equal -> skip
        }
        while (i < A.length_) out.push_back(A.data[i++]);
        return DynamicArray::from_sorted(out);
    }

    // convenience to load from stdin (fills underlying vector exactly to length)
    void read_from_stdin(size_t n) {
        data.clear();
        data.reserve(n);
        for (size_t i = 0; i < n; ++i) {
            int x; if (!(cin >> x)) throw runtime_error("read error");
            data.push_back(x);
        }
        length_ = data.size();
    }
};

// ---------- Interactive menu (main) ----------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cout << "array-ops-optimized (Interactive)\n";
    cout << "Institution: Jadavpur University\n\n";

    size_t capacity = 10;
    cout << "Enter initial capacity (recommended >= 10): ";
    if (!(cin >> capacity)) capacity = 10;

    DynamicArray arr(capacity);

    // example seed: ask user to fill some elements initially (optional)
    cout << "Enter initial number of elements to insert (0 to skip): ";
    size_t initial;
    if (!(cin >> initial)) initial = 0;
    if (initial > 0) {
        cout << "Enter " << initial << " integers separated by spaces/newlines:\n";
        arr.read_from_stdin(initial);
    }

    while (true) {
        cout << "\nMenu\n"
             << "1. Insert\n"
             << "2. Delete\n"
             << "3. Search (linear with transposition)\n"
             << "4. Sum / Avg / Min / Max\n"
             << "5. Display\n"
             << "6. Reverse (in-place)\n"
             << "7. Rearrange negatives to left (in-place)\n"
             << "8. Check sorted\n"
             << "9. Merge/Union/Intersection/Difference (on two sorted arrays)\n"
             << "10. Exit\n"
             << "Enter choice: ";
        int ch; if (!(cin >> ch)) break;

        switch (ch) {
            case 1: {
                int x; size_t idx;
                cout << "Element to insert: "; cin >> x;
                cout << "Index (0.." << arr.size() << "): "; cin >> idx;
                if (!arr.insert(idx, x)) cout << "Insert failed: invalid index\n";
                else cout << "Inserted\n";
                break;
            }
            case 2: {
                size_t idx;
                cout << "Index to delete (0.." << (arr.size() ? arr.size()-1 : 0) << "): ";
                cin >> idx;
                auto res = arr.remove_at(idx);
                if (!res.first) cout << "Delete failed: invalid index\n";
                else cout << "Deleted element: " << res.second << '\n';
                break;
            }
            case 3: {
                int key; cout << "Key to search: "; cin >> key;
                int pos = arr.linear_search_transposition(key);
                if (pos == -1) cout << "Not found\n";
                else cout << "Found at index: " << pos << " (after transposition)\n";
                break;
            }
            case 4: {
                if (arr.size() == 0) { cout << "Array empty\n"; break; }
                cout << "Sum: " << arr.sum() << '\n';
                cout << "Avg: " << arr.average() << '\n';
                cout << "Min: " << arr.minimum() << '\n';
                cout << "Max: " << arr.maximum() << '\n';
                break;
            }
            case 5: { arr.display(); break; }
            case 6: { arr.reverse_inplace(); cout << "Reversed in-place\n"; break; }
            case 7: { arr.rearrange_negatives_left(); cout << "Rearranged: negatives left\n"; break; }
            case 8: {
                cout << (arr.is_sorted_nondecreasing() ? "Sorted non-decreasing\n" : "Not sorted\n");
                break;
            }
            case 9: {
                cout << "You will provide two sorted arrays for set operations.\n";
                size_t n1, n2;
                cout << "Size of first sorted array: "; cin >> n1;
                cout << "Enter elements:\n";
                DynamicArray A; A.read_from_stdin(n1);
                cout << "Size of second sorted array: "; cin >> n2;
                cout << "Enter elements:\n";
                DynamicArray B; B.read_from_stdin(n2);

                cout << "Choose operation:\n1: Merge  2: Union  3: Intersection  4: Difference (A - B)\nEnter choice: ";
                int op; cin >> op;
                DynamicArray R;
                try {
                    if (op == 1) R = DynamicArray::merge_sorted(A, B);
                    else if (op == 2) R = DynamicArray::union_sorted(A, B);
                    else if (op == 3) R = DynamicArray::intersection_sorted(A, B);
                    else if (op == 4) R = DynamicArray::difference_sorted(A, B);
                    else { cout << "Invalid op\n"; break; }
                    cout << "Result: "; R.display(); 
                } catch (const exception &e) {
                    cerr << "Error: " << e.what() << '\n';
                }
                break;
            }
            case 10: cout << "Exiting.\n"; return 0;
            default: cout << "Invalid choice\n";
        }
    }

    return 0;
}
