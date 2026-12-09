// Student Marks Calculator - version 1: total and percentage
#include <iostream>
#include <string>
#include <vector>
using namespace std;

double calculateTotal(const vector<double>& marks) {
    double total = 0;
    for (double m : marks) total += m;
    return total;
}

double calculatePercentage(const vector<double>& marks, double maxPerSubject = 100) {
    return calculateTotal(marks) / (marks.size() * maxPerSubject) * 100;
}
char getGrade(double percentage) {
    if (percentage >= 85) return 'A';
    if (percentage >= 70) return 'B';
    if (percentage >= 60) return 'C';
    if (percentage >= 50) return 'D';
    return 'F';
}
int main() {
    string name;
    int count;
    cout << "=== Student Marks Calculator ===\n";
    cout << "Student name: ";
    getline(cin, name);
    cout << "Number of subjects: ";
    cin >> count;

    vector<double> marks;
    for (int i = 1; i <= count; i++) {
        double m;
        cout << "Marks in subject " << i << " (out of 100): ";
        cin >> m;
        marks.push_back(m);
    }

    cout << "\nStudent: " << name << "\n";
    cout << "Total: " << calculateTotal(marks) << " / " << count * 100 << "\n";
        double percentage = calculatePercentage(marks);
    cout << "Percentage: " << percentage << "%\n";
    cout << "Grade: " << getGrade(percentage) << "\n";
        cout << "Result: " << (getGrade(percentage) == 'F' ? "FAIL" : "PASS") << "\n";
    return 0;
}
