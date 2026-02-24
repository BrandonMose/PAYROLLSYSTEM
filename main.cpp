#include <iostream>
#include <vector>
using namespace std;

struct Staff {
    int id;
    string name;
    string department;
    double basicSalary;
    double allowances;
    double deductions;
    double netSalary;
};

int main() {
    vector<Staff> employees;
    int n;

    double totalBasic = 0;
    double totalAllowances = 0;
    double totalDeductions = 0;
    double totalNet = 0;

    cout << "Enter number of staff: ";
    cin >> n;

    for(int i = 0; i < n; i++) {
        Staff s;

        cout << "\nStaff " << i+1 << endl;
        cout << "ID: ";
        cin >> s.id;

        cout << "Name: ";
        cin >> s.name;

        cout << "Department: ";
        cin >> s.department;

        cout << "Basic Salary: ";
        cin >> s.basicSalary;

        cout << "Allowances: ";
        cin >> s.allowances;

        cout << "Deductions: ";
        cin >> s.deductions;

        // Net Salary Calculation
        s.netSalary = s.basicSalary + s.allowances - s.deductions;

        // Add to totals
        totalBasic += s.basicSalary;
        totalAllowances += s.allowances;
        totalDeductions += s.deductions;
        totalNet += s.netSalary;

        employees.push_back(s);
    }

    // Monthly Payslips
    cout << "\n====== MONTHLY PAYSLIPS ======\n";
    for(auto s : employees) {
        cout << "\nID: " << s.id
             << "\nName: " << s.name
             << "\nDepartment: " << s.department
             << "\nBasic Salary: " << s.basicSalary
             << "\nAllowances: " << s.allowances
             << "\nDeductions: " << s.deductions
             << "\nNet Salary: " << s.netSalary
             << "\n---------------------------\n";
    }

    // Department Summary Totals
    cout << "\n====== DEPARTMENT SUMMARY ======\n";
    cout << "Total Basic Salary: " << totalBasic << endl;
    cout << "Total Allowances: " << totalAllowances << endl;
    cout << "Total Deductions: " << totalDeductions << endl;
    cout << "Total Net Pay: " << totalNet << endl;

    return 0;
}
