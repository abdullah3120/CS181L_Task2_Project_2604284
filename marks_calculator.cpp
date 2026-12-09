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
    cout << "Percentage: " << calculatePercentage(marks) << "%\n";
    return 0;
}
