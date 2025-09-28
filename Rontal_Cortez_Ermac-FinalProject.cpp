#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Function prototypes
float calculateAverage(float mathGrade, float scienceGrade, float englishGrade, float historyGrade, float artGrade);
pair<string, float> findHighest(float mathGrade, float scienceGrade, float englishGrade, float historyGrade, float artGrade);
pair<string, float> findLowest(float mathGrade, float scienceGrade, float englishGrade, float historyGrade, float artGrade);
float getGrade(float average);
int countPassing(float mathGrade, float scienceGrade, float englishGrade, float historyGrade, float artGrade);
float convertToGWA(float average);
bool isDirectorsList(float gwa);
float inputValidatedGrade(string subject);

// Average
float calculateAverage(float mathGrade, float scienceGrade, float englishGrade, float historyGrade, float artGrade) {
    return (mathGrade + scienceGrade + englishGrade + historyGrade + artGrade) / 5;
}

// Highest grade finder
pair<string, float> findHighest(float math, float science, float english, float history, float art) {
    pair<string, float> highest = {"Math", math};
    if (science > highest.second) highest = {"Science", science};
    if (english > highest.second) highest = {"English", english};
    if (history > highest.second) highest = {"History", history};
    if (art > highest.second) highest = {"Art", art};
    return highest;
}

// Lowest grade finder
pair<string, float> findLowest(float math, float science, float english, float history, float art) {
    pair<string, float> lowest = {"Math", math};
    if (science < lowest.second) lowest = {"Science", science};
    if (english < lowest.second) lowest = {"English", english};
    if (history < lowest.second) lowest = {"History", history};
    if (art < lowest.second) lowest = {"Art", art};
    return lowest;
}

// Passing count
int countPassing(float math, float science, float english, float history, float art) {
    int pass = 0;
    if (math >= 60) pass++;
    if (science >= 60) pass++;
    if (english >= 60) pass++;
    if (history >= 60) pass++;
    if (art >= 60) pass++;
    return pass;
}

// Grade equivalent (GWA scale)
float getGrade(float average) {
    if (average >= 96) return 1.0;
    else if (average >= 94) return 1.25;
    else if (average >= 92) return 1.5;
    else if (average >= 90) return 1.75;
    else if (average >= 88) return 2.0;
    else if (average >= 86) return 2.25;
    else if (average >= 84) return 2.5;
    else if (average >= 82) return 2.75;
    else if (average >= 80) return 3.0;
    else return 5.0;
}

// Convert to GWA
float convertToGWA(float average) {
    return getGrade(average);
}

// Director's List
bool isDirectorsList(float gwa) {
    return gwa <= 1.5;
}

// Input validation
float inputValidatedGrade(string subject) {
    float grade;
    do {
        cout << "Enter " << subject << " grade (0-100): ";
        cin >> grade;
        if (grade < 0 || grade > 100) {
            cout << "Invalid input. Please enter a grade between 0 and 100.\n";
        }
    } while (grade < 0 || grade > 100);
    return grade;
}

int main() {
    string studentName, studentID, gradeLevel;
    int age;
    float math, science, english, history, art;

    // Header
    cout << "========================================\n";
    cout << "        STUDENT GRADE CALCULATOR\n";
    cout << "========================================\n\n";

    // Profile setup
    cout << "=== STUDENT PROFILE SETUP ===\n";
    cout << "Enter student name: ";
    getline(cin, studentName);
    cout << "Enter student ID: ";
    getline(cin, studentID);
    cout << "Enter student age: ";
    cin >> age;
    cin.ignore();
    cout << "Enter grade level: ";
    getline(cin, gradeLevel);

    int birthYear = 2025 - age; // Hardcoded year for now

    // Grade entry
    cout << "\n=== GRADE ENTRY ===\n";
    math = inputValidatedGrade("Math");
    science = inputValidatedGrade("Science");
    english = inputValidatedGrade("English");
    history = inputValidatedGrade("History");
    art = inputValidatedGrade("Art");

    // Calculations
    float average = calculateAverage(math, science, english, history, art);
    pair<string, float> high = findHighest(math, science, english, history, art);
    pair<string, float> low = findLowest(math, science, english, history, art);
    int passing = countPassing(math, science, english, history, art);
    float Gwa = convertToGWA(average);

    cout << "\nProfile created successfully!\n\n";

    // Report card
    cout << "========================================\n";
    cout << "        STUDENT REPORT CARD\n";
    cout << "========================================\n\n";

    cout << "STUDENT INFORMATION:\n";
    cout << "Name: " << studentName << endl;
    cout << "ID: " << studentID << endl;
    cout << "Age: " << age << " years old" << endl;
    cout << "Grade Level: " << gradeLevel << endl;
    cout << "Birth Year: " << birthYear << endl;
    cout << "\nSUBJECT GRADES:\n";
    cout << "Math: " << math << "%" << endl;
    cout << "Science: " << science << "%" << endl;
    cout << "English: " << english << "%" << endl;
    cout << "History: " << history << "%" << endl;
    cout << "Art: " << art << "%" << endl;

    cout << "\nGRADE STATISTICS:\n";
    cout << fixed << setprecision(1);
    cout << "Average Grade: " << average << "%" << endl;
    cout << "Grade Equivalent: " << getGrade(average) << endl;
    cout << "Highest Grade: " << high.second"%" << " (" << high.first << ")" << endl;
    cout << "Lowest Grade: " << low.second"%" << " (" << low.first << ")" << endl;
    cout << "Subjects Passing: " << passing << " out of 5" << endl;

    cout << "\nFINAL RESULTS:\n";
    cout << "GWA: " << Gwa << endl;
    cout << "Director's List Status: " 
         << (isDirectorsList(Gwa) ? "YES (Congratulations!)" : "NO") << endl;

    cout << "\n========================================\n";
    cout << "        END OF REPORT CARD\n";
    cout << "========================================\n";

    return 0;
}
   
