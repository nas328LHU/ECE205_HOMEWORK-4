#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <iomanip>

using namespace std;

int main() {
    double difficulty;
    vector<double> scores(7);

    // User input for degree of dificulty 


    cout << "Enter the degree of difficulty (1.2 - 3.8): ";
    while (!(cin >> difficulty) || difficulty < 1.2 || difficulty > 3.8) {
        cout << "Invalid input. Please enter a value between 1.2 and 3.8: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    // Retrieves 7 Judges scores and ensures they are valid values


    cout << "Enter 7 judges' scores (0.0 - 10.0):" << endl;
    for (int i = 0; i < 7; ++i) {
        cout << "Judge " << i + 1 << ": ";
        while (!(cin >> scores[i]) || scores[i] < 0.0 || scores[i] > 10.0) {
            cout << "Invalid score. Enter a value between 0.0 and 10.0: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }

    // Remove Min/Max and add all scores


    sort(scores.begin(), scores.end());

    double sum = 0;
    for (int i = 1; i < 6; ++i) {
        sum += scores[i];
    }

    // Final Score Calculatiuon

    double finalScore = sum * difficulty * 0.6;

    // Output of results


    cout << fixed << setprecision(2);
    cout << "\n--- Results ---" << endl;
    cout << "Discarded Scores: " << scores[0] << " and " << scores[6] << endl;
    cout << "Sum of remaining scores: " << sum << endl;
    cout << "Final Diver Score: " << finalScore << endl;

    return 0;
}