#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int semesters;
    float overallCredits = 0, overallGradePoints = 0;

    cout << "\n====================================================";
    cout << "\n              CGPA CALCULATOR SYSTEM";
    cout << "\n====================================================\n";

    cout << "Enter Number of Semesters: ";
    cin >> semesters;

    vector<float> semesterGPA(semesters);

    for (int s = 0; s < semesters; s++) {
        int courses;
        float semesterCredits = 0, semesterGradePoints = 0;

        cout << "\n----------------------------------------------------";
        cout << "\n               SEMESTER " << s + 1;
        cout << "\n----------------------------------------------------";

        cout << "\nEnter Number of Courses: ";
        cin >> courses;

        vector<string> courseNames(courses);
        vector<float> grades(courses);
        vector<float> credits(courses);

        cin.ignore();

        for (int i = 0; i < courses; i++) {
            cout << "\n\nCourse " << i + 1 << endl;

            cout << "Course Name   : ";
            getline(cin, courseNames[i]);

            cout << "Grade Point   : ";
            cin >> grades[i];

            cout << "Credit Hours  : ";
            cin >> credits[i];
            cin.ignore();

            semesterCredits += credits[i];
            semesterGradePoints += grades[i] * credits[i];
        }

        semesterGPA[s] = semesterGradePoints / semesterCredits;

        cout << "\n\nCourse Summary";
        cout << "\n----------------------------------------------------\n";

        cout << left
             << setw(20) << "Course"
             << setw(15) << "Grade"
             << setw(15) << "Credits"
             << endl;

        for (int i = 0; i < courses; i++) {
            cout << left
                 << setw(20) << courseNames[i]
                 << setw(15) << grades[i]
                 << setw(15) << credits[i]
                 << endl;
        }

        cout << "\nSemester GPA : "
             << fixed << setprecision(2)
             << semesterGPA[s] << endl;

        overallCredits += semesterCredits;
        overallGradePoints += semesterGradePoints;
    }

    float CGPA = overallGradePoints / overallCredits;

    cout << "\n====================================================";
    cout << "\n                 FINAL RESULT";
    cout << "\n====================================================\n";

    for (int i = 0; i < semesters; i++) {
        cout << "Semester " << i + 1
             << " GPA : "
             << fixed << setprecision(2)
             << semesterGPA[i] << endl;
    }

    cout << "\n----------------------------------------------------";
    cout << "\nOverall CGPA : "
         << fixed << setprecision(2)
         << CGPA;
    cout << "\n----------------------------------------------------";

    cout << "\n\nThank You For Using CGPA Calculator!";
    cout << "\n====================================================\n";

    return 0;
}