
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int choice;
    string text;

    cout << "1. Create File";
    cout << "\n2. Update File";
    cout << "\n3. Read File";
    cout << "\nEnter your choice: ";
    cin >> choice;
    cin.ignore();

    if (choice == 1)
    {
        ofstream file("document.txt", ios::out);

        if (!file)
        {
            cout << "File opening failed!";
            return 1;
        }

        cout << "Enter text: ";
        getline(cin, text);

        file << text << endl;
        file.close();

        cout << "File created successfully!";
    }
    else if (choice == 2)
    {
        ofstream file("document.txt", ios::app);

        if (!file)
        {
            cout << "File opening failed!";
            return 1;
        }

        cout << "Enter text: ";
        getline(cin, text);

        file << text << endl;
        file.close();

        cout << "File updated successfully!";
    }
    else if (choice == 3)
    {
        ifstream file("document.txt");

        if (!file)
        {
            cout << "File opening failed!";
            return 1;
        }

        cout << "\nFile Contents:\n";

        while (getline(file, text))
        {
            cout << text << endl;
        }

        file.close();
    }
    else
    {
        cout << "Invalid choice!";
    }

    return 0;
}
