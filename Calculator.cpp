#include <iostream>
using namespace std;

int main() {
    string name;
    int days;
    float salaryPerDay, total;

    cout << "Enter Employee Name: ";
    cin >> name;

    cout << "Enter Working Days: ";
    cin >> days;

    cout << "Enter Salary Per Day: ";
    cin >> salaryPerDay;

    total = days * salaryPerDay;

    cout << "Total Salary of " << name << " is " << total;
    return 0;
}
