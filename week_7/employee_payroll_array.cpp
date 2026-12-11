
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    const int NUM_EMPLOYEES = 5;

    // One-dimensional arrays
    string employeeNames[NUM_EMPLOYEES];
    int employeeIDs[NUM_EMPLOYEES];
    double hourlyRates[NUM_EMPLOYEES];
    double hoursWorked[NUM_EMPLOYEES];
    double regularHours[NUM_EMPLOYEES];
    double overtimeHours[NUM_EMPLOYEES];
    double overtimeRates[NUM_EMPLOYEES];
    double regularPay[NUM_EMPLOYEES];
    double overtimePay[NUM_EMPLOYEES];
    double grossPay[NUM_EMPLOYEES];

    // Payroll totals
    double totalRegularPay = 0;
    double totalOvertimePay = 0;
    double totalGrossPay = 0;

    cout << "========================================" << endl;
    cout << "        EMPLOYEE PAYROLL SYSTEM" << endl;
    cout << "========================================" << endl;
    cout << "Onboarding 5 Employees..." << endl;

    // Onboard all five employees
    for (int i = 0; i < NUM_EMPLOYEES; i++)
    {
        cout << "\n----------------------------------------" << endl;
        cout << "Employee " << i + 1 << " ONBOARDING" << endl;
        cout << "----------------------------------------" << endl;

        cout << "Enter employee name: ";
        getline(cin >> ws, employeeNames[i]);

        cout << "Enter employee ID: ";
        while (!(cin >> employeeIDs[i]) || employeeIDs[i] <= 0)
        {
            if (cin.eof()) return 1;
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid ID. Enter an ID greater than 0: ";
        }

        cout << "Enter hourly pay rate: ";
        while (!(cin >> hourlyRates[i]) || hourlyRates[i] <= 0)
        {
            if (cin.eof()) return 1;
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid rate. Enter a value greater than 0: ";
        }

        cout << "Enter hours worked: ";
        while (!(cin >> hoursWorked[i]) || hoursWorked[i] < 0 || hoursWorked[i] > 168)
        {
            if (cin.eof()) return 1;
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid hours. Enter a value between 0 and 168: ";
        }

        cout << "Employee " << i + 1 << " successfully onboarded." << endl;
    }

    // Calculate payroll for each employee
    for (int i = 0; i < NUM_EMPLOYEES; i++)
    {
        if (hoursWorked[i] <= 40)
        {
            regularHours[i] = hoursWorked[i];
            overtimeHours[i] = 0;
        }
        else
        {
            regularHours[i] = 40;
            overtimeHours[i] = hoursWorked[i] - 40;
        }

        regularPay[i] = regularHours[i] * hourlyRates[i];
        overtimeRates[i] = hourlyRates[i] * 1.5;
        overtimePay[i] = overtimeHours[i] * overtimeRates[i];
        grossPay[i] = regularPay[i] + overtimePay[i];
    }

    // Display payroll report
    cout << fixed << setprecision(2);
    cout << "\n========================================" << endl;
    cout << "         EMPLOYEE PAYROLL REPORT" << endl;
    cout << "========================================" << endl;

    for (int i = 0; i < NUM_EMPLOYEES; i++)
    {
        cout << "\nEmployee " << i + 1 << endl;
        cout << "Employee Name:       " << employeeNames[i] << endl;
        cout << "Employee ID:         " << employeeIDs[i] << endl;
        cout << "Hourly Pay Rate:     $" << hourlyRates[i] << endl;
        cout << "Hours Worked:        " << hoursWorked[i] << endl;
        cout << "Regular Hours:       " << regularHours[i] << endl;
        cout << "Overtime Hours:      " << overtimeHours[i] << endl;
        cout << "Regular Pay:         $" << regularPay[i] << endl;
        cout << "Overtime Rate:       $" << overtimeRates[i] << endl;
        cout << "Overtime Pay:        $" << overtimePay[i] << endl;
        cout << "Gross Pay:           $" << grossPay[i] << endl;
        cout << "----------------------------------------" << endl;
    }

    // Calculate total payroll
    for (int i = 0; i < NUM_EMPLOYEES; i++)
    {
        totalRegularPay += regularPay[i];
        totalOvertimePay += overtimePay[i];
        totalGrossPay += grossPay[i];
    }

    // Display payroll summary
    cout << "\n========================================" << endl;
    cout << "             PAYROLL SUMMARY" << endl;
    cout << "========================================" << endl;
    cout << "Number of Employees:     " << NUM_EMPLOYEES << endl;
    cout << "Total Regular Payroll:   $" << totalRegularPay << endl;
    cout << "Total Overtime Payroll:  $" << totalOvertimePay << endl;
    cout << "Total Gross Payroll:     $" << totalGrossPay << endl;
    cout << "========================================" << endl;
    cout << "         END OF PAYROLL REPORT" << endl;
    cout << "========================================" << endl;

    return 0;
}
