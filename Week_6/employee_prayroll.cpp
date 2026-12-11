
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Function prototypes
string getEmployeeName();
int getEmployeeID();
double getHourlyRate();
double getHoursWorked();

void setEmployeeName(string &employeeName);
void setEmployeeID(int &employeeID);
void setHourlyRate(double &hourlyRate);
void setHoursWorked(double &hoursWorked);

void updatePayroll(string &employeeName, int &employeeID,
                   double &hourlyRate, double &hoursWorked);

void printPayroll(string employeeName, int employeeID,
                  double hourlyRate, double hoursWorked);

double getOvertimeHours(double hoursWorked);
double calculateRegularPay(double hourlyRate, double hoursWorked);
double calculateOvertimePay(double hourlyRate, double hoursWorked);
double calculateGrossPay(double hourlyRate, double hoursWorked);

void displayMenu();

int main()
{
    string employeeName = "Not entered";
    int employeeID = 0;
    double hourlyRate = 0;
    double hoursWorked = 0;
    int choice = 0;

    // Keep displaying the menu until the user exits
    while (choice != 3)
    {
        displayMenu();

        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            if (cin.eof())
                return 0;

            cin.clear();
            cin.ignore(10000, '\n');
            choice = 0;
        }

        switch (choice)
        {
            case 1:
                updatePayroll(employeeName, employeeID,
                              hourlyRate, hoursWorked);
                break;

            case 2:
                if (employeeID == 0)
                {
                    cout << "Please update payroll first." << endl;
                }
                else
                {
                    printPayroll(employeeName, employeeID,
                                 hourlyRate, hoursWorked);
                }
                break;

            case 3:
                cout << "Thank you for using the Employee Payroll System."
                     << endl;
                cout << "Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice. Please enter 1, 2, or 3."
                     << endl;
        }
    }

    return 0;
}

// Getter functions

string getEmployeeName()
{
    string employeeName;

    cout << "Enter employee name: ";
    getline(cin >> ws, employeeName);

    return employeeName;
}

int getEmployeeID()
{
    int employeeID;

    cout << "Enter employee ID: ";

    while (!(cin >> employeeID) || employeeID <= 0)
    {
        if (cin.eof())
            return 0;

        cin.clear();
        cin.ignore(10000, '\n');

        cout << "Invalid employee ID. Enter a value greater than 0: ";
    }

    return employeeID;
}

double getHourlyRate()
{
    double hourlyRate;

    cout << "Enter hourly pay rate: ";

    while (!(cin >> hourlyRate) || hourlyRate <= 0)
    {
        if (cin.eof())
            return 0;

        cin.clear();
        cin.ignore(10000, '\n');

        cout << "Invalid hourly rate. Enter a value greater than 0: ";
    }

    return hourlyRate;
}

double getHoursWorked()
{
    double hoursWorked;

    cout << "Enter hours worked: ";

    while (!(cin >> hoursWorked) || hoursWorked < 0 || hoursWorked > 168)
    {
        if (cin.eof())
            return 0;

        cin.clear();
        cin.ignore(10000, '\n');

        cout << "Invalid hours. Enter a value between 0 and 168: ";
    }

    return hoursWorked;
}

// Setter functions

void setEmployeeName(string &employeeName)
{
    employeeName = getEmployeeName();
}

void setEmployeeID(int &employeeID)
{
    employeeID = getEmployeeID();
}

void setHourlyRate(double &hourlyRate)
{
    hourlyRate = getHourlyRate();
}

void setHoursWorked(double &hoursWorked)
{
    hoursWorked = getHoursWorked();
}

// Update employee payroll information

void updatePayroll(string &employeeName, int &employeeID,
                   double &hourlyRate, double &hoursWorked)
{
    cout << "\n========================================" << endl;
    cout << "        UPDATE EMPLOYEE PAYROLL" << endl;
    cout << "========================================" << endl;

    setEmployeeName(employeeName);
    setEmployeeID(employeeID);
    setHourlyRate(hourlyRate);
    setHoursWorked(hoursWorked);

    if (cin)
    {
        cout << "\nPayroll information updated successfully." << endl;
    }
}

// Calculate overtime hours

double getOvertimeHours(double hoursWorked)
{
    if (hoursWorked > 40)
    {
        return hoursWorked - 40;
    }
    else
    {
        return 0;
    }
}

// Calculate regular pay

double calculateRegularPay(double hourlyRate, double hoursWorked)
{
    double regularHours;

    if (hoursWorked <= 40)
    {
        regularHours = hoursWorked;
    }
    else
    {
        regularHours = 40;
    }

    return regularHours * hourlyRate;
}

// Calculate overtime pay

double calculateOvertimePay(double hourlyRate, double hoursWorked)
{
    double overtimeHours = getOvertimeHours(hoursWorked);
    double overtimeRate = hourlyRate * 1.5;

    return overtimeHours * overtimeRate;
}

// Calculate gross pay

double calculateGrossPay(double hourlyRate, double hoursWorked)
{
    double regularPay = calculateRegularPay(hourlyRate, hoursWorked);
    double overtimePay = calculateOvertimePay(hourlyRate, hoursWorked);

    return regularPay + overtimePay;
}

// Display employee payroll

void printPayroll(string employeeName, int employeeID,
                  double hourlyRate, double hoursWorked)
{
    double overtimeHours = getOvertimeHours(hoursWorked);
    double regularHours = hoursWorked - overtimeHours;

    double regularPay = calculateRegularPay(hourlyRate, hoursWorked);
    double overtimeRate = hourlyRate * 1.5;
    double overtimePay = calculateOvertimePay(hourlyRate, hoursWorked);
    double grossPay = calculateGrossPay(hourlyRate, hoursWorked);

    cout << fixed << setprecision(2);

    cout << "\n========================================" << endl;
    cout << "            EMPLOYEE PAYROLL" << endl;
    cout << "========================================" << endl;

    cout << "Employee Name:       " << employeeName << endl;
    cout << "Employee ID:         " << employeeID << endl;
    cout << "Hourly Pay Rate:     $" << hourlyRate << endl;
    cout << "Hours Worked:        " << hoursWorked << endl;

    cout << "\nRegular Hours:       " << regularHours << endl;
    cout << "Overtime Hours:      " << overtimeHours << endl;

    cout << "\nRegular Pay:         $" << regularPay << endl;
    cout << "Overtime Rate:       $" << overtimeRate << endl;
    cout << "Overtime Pay:        $" << overtimePay << endl;

    cout << "----------------------------------------" << endl;
    cout << "Gross Pay:           $" << grossPay << endl;
    cout << "========================================" << endl;
}

// Display the menu

void displayMenu()
{
    cout << "\n========================================" << endl;
    cout << "        EMPLOYEE PAYROLL SYSTEM" << endl;
    cout << "========================================" << endl;

    cout << "1. Update Payroll" << endl;
    cout << "2. Print Payroll" << endl;
    cout << "3. Exit" << endl;
}
