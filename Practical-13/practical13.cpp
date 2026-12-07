#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int roll;
    string name;
    float marks;

    // Writing student details into a file
    ofstream file("student.txt", ios::app);

    cout << "Enter Roll Number: ";
    cin >> roll;

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Marks: ";
    cin >> marks;

    file << roll << endl;
    file << name << endl;
    file << marks << endl;

    file.close();

    cout << "\nStudent record saved successfully!" << endl;

    // Reading student details from file
    ifstream readFile("student.txt");

    cout << "\nStudent Records:\n";

    while (readFile >> roll)
    {
        readFile.ignore();
        getline(readFile, name);
        readFile >> marks;

        cout << "Roll Number: " << roll << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }

    readFile.close();

    return 0;
}
