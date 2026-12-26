#include <iostream>
#include <unordered_map>
#include <vector>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    unordered_map<string, double> grade_to_points = {
        {"A+", 4.0},
        {"A", 3.7},
        {"A-", 3.4},
        {"B+", 3.2},
        {"B", 3.0},
        {"B-", 2.8},
        {"C+", 2.6},
        {"C", 2.4},
        {"C-", 2.2},
        {"D+", 2.0},
        {"D", 1.5},
        {"D-", 1.0},
        {"F", 0.0}
    };

    int semesters;
    cout << "Enter number of semesters: ";
    cin >> semesters;

    double grand_total_credits = 0.0;
    double grand_total_points = 0.0;

    for (int s = 1; s <= semesters; ++s) {
        cout << "\n--- Semester " << s << " ---\n";
        double semester_credits = 0.0;
        double semester_points = 0.0;

        int course_count;
        cout << "Enter number of courses in semester " << s << ": ";
        cin >> course_count;

        for (int i = 0; i < course_count; ++i) {
            string grade;
            double credit;

            cout << "Enter letter grade for course " << i + 1 << ": ";
            cin >> grade;
            for (char& c : grade) c = toupper(c);

            while (grade_to_points.find(grade) == grade_to_points.end()) {
                cout << "Invalid grade. Enter again: ";
                cin >> grade;
                for (char& c : grade) c = toupper(c);
            }

            cout << "Enter credit hours for course " << i + 1 << ": ";
            cin >> credit;

            semester_credits += credit;
            semester_points += grade_to_points[grade] * credit;
        }

        if (semester_credits != 17.0) {
            cout << "Warning: Total credits for this semester = " << semester_credits
                << ", expected 17." << endl;
        }

        double semester_gpa = semester_points / semester_credits;
        cout << fixed << setprecision(2);
        cout << "GPA for Semester " << s << ": " << semester_gpa << endl;

        grand_total_credits += semester_credits;
        grand_total_points += semester_points;
    }

    double overall_gpa = grand_total_points / grand_total_credits;
    cout << "\n=== Final Cumulative GPA: " << fixed << setprecision(2) << overall_gpa << " ===\n";

    return 0;
}