
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void addEmployee()
{
    string id, name, department, designation;

    cout << "Enter employee ID: ";
    getline(cin, id);

    cout << "Enter full name: ";
    getline(cin, name);

    cout << "Enter department: ";
    getline(cin, department);

    cout << "Enter designation: ";
    getline(cin, designation);

    ofstream file("employee_details.txt", ios::app);

    if (!file) {
        cout << "Could not open the file for writing.\n";
        return;
    }

    file << id << endl;
    file << name << endl;
    file << department << endl;
    file << designation << endl;

    file.close();

    cout << "Employee details saved successfully!\n";
}

void displayEmployees()
{
    string id, name, department, designation;

    ifstream file("employee_details.txt");

    if (!file) {
        cout << "No employee records found.\n";
        return;
    }

    cout << "\n--- Employee Details ---\n";

    while (getline(file, id) &&
           getline(file, name) &&
           getline(file, department) &&
           getline(file, designation))
    {
        cout << "\nEmployee ID: " << id;
        cout << "\nName: " << name;
        cout << "\nDepartment: " << department;
        cout << "\nDesignation: " << designation << endl;
    }

    file.close();
}

int main()
{
    int choice;

    do {
        cout << "\n1. Add Employee";
        cout << "\n2. Display Employees";
        cout << "\n3. Exit";
        cout << "\nEnter your choice: ";

        cin >> choice;
        cin.ignore();

        switch (choice)
        {
            case 1:
                addEmployee();
                break;

            case 2:
                displayEmployees();
                break;

            case 3:
                cout << "Exiting program...";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}
