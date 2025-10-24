/**
 * @file cine_cert_validator.cpp
 * @brief Robust O(1) validation of motion picture ratings using encapsulated class logic.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program defines a `Movie` class that encapsulates film information
 * and ensures certification validity through strict rating constraints.
 * 
 * Accepted ratings: {"G", "PG", "PG-13", "R", "NR"}
 * Invalid entries are automatically normalized to "NR" (Not Rated).
 * 
 * Design Goals:
 *   - Enforce strong encapsulation (private rating, public name)
 *   - O(1) time validation (direct string comparison)
 *   - O(1) space complexity (fixed-size string operations)
 *   - Demonstrate academic rigor and implementation finesse
 *
 * -------------------------------------------------------------------------
 * @Algorithm
 * Given a user-provided rating:
 *   If rating ∈ {"G", "PG", "PG-13", "R", "NR"} → accept it.
 *   Else → assign "NR".
 */

#include <iostream>
#include <string>
#include <unordered_set> // For O(1) validation lookup
using namespace std;

/**
 * @class Movie
 * @brief Encapsulates a movie entity with a validated content rating.
 */
class Movie {
private:
    string rating;  ///< Movie certification rating (validated internally)

public:
    string name;    ///< Publicly accessible movie title

    /**
     * @brief Constructs a Movie instance with a name and provisional rating.
     * 
     * @param aName   Movie title
     * @param aRating Tentative rating string (validated internally)
     */
    Movie(const string& aName, const string& aRating)
        : name(aName) {
        setRating(aRating);
    }

    /**
     * @brief Sets the rating after validation.
     * 
     * Ensures only standardized Motion Picture Association ratings are accepted.
     * If invalid, defaults to "NR" (Not Rated).
     * 
     * @param aRating Candidate rating input.
     * @note Executes in O(1) time using an unordered_set for constant lookup.
     */
    void setRating(const string& aRating) noexcept {
        static const unordered_set<string> validRatings = {
            "G", "PG", "PG-13", "R", "NR"
        };
        rating = (validRatings.count(aRating)) ? aRating : "NR";
    }

    /**
     * @brief Retrieves the current rating.
     * @return Validated rating string.
     */
    string getRating() const noexcept {
        return rating;
    }
};

/**
 * @brief Entry point for program execution.
 *
 * Demonstrates movie creation, rating validation, and secure data access.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Example 1: Invalid rating ("HIT") → auto-corrected to "NR"
    Movie Eternals("Eternals", "HIT");
    cout << "Movie: " << Eternals.name << "\n";
    cout << "Rating: " << Eternals.getRating() << "\n\n";

    // Example 2: Valid rating ("PG-13") → retained
    Movie Inception("Inception", "PG-13");
    cout << "Movie: " << Inception.name << "\n";
    cout << "Rating: " << Inception.getRating() << "\n";

    cout << "\n[Execution Complete — Cine-Cert Validator by Hammad Salehin]\n";
    return 0;
}
