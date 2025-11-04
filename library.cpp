#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

struct Student {
    int roll;
    string name;
    string bookName;
    string issueDate;
    string returnDate;
};

int main() {
    Student s[3];
    ofstream fout("a.txt");
    if (!fout) {
        cout << "Error opening file for writing!\n";
        return 1;
    }

    for (int i = 0; i < 3; i++) {
        cout << "\nEnter details of student " << i + 1 << ":\n";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter name: ";
        getline(cin, s[i].name);
        cout << "Enter roll no.: ";
        cin >> s[i].roll;
        cin.ignore();
        cout << "Enter book name: ";
        getline(cin, s[i].bookName);
        cout << "Enter issue date: ";
        getline(cin, s[i].issueDate);
        cout << "Enter return date: ";
        getline(cin, s[i].returnDate);

        fout << "Name: " << s[i].name << endl;
        fout << "Roll No.: " << s[i].roll << endl;
        fout << "Book Name: " << s[i].bookName << endl;
        fout << "Issue Date: " << s[i].issueDate << endl;
        fout << "Return Date: " << s[i].returnDate << endl;
        fout << "--------------------------" << endl;
    }

    fout.close();

    ifstream fin("a.txt");
    if (!fin) {
        cout << "Error opening file for reading!\n";
        return 1;
    }

    cout << "\nContents of the file:\n";
    string line;
    while (getline(fin, line)) {
        cout << line << endl;
    }

    fin.close();
    return 0;
}
