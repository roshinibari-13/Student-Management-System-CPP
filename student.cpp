#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Student {
    int id;
    string name;
    int age;
};

void addStudent() {
    Student s;
    ofstream file("students.txt", ios::app);

    cout << "Enter ID: ";
    cin >> s.id;
    cout << "Enter Name: ";
    cin >> s.name;
    cout << "Enter Age: ";
    cin >> s.age;

    file << s.id << " " << s.name << " " << s.age << endl;
    file.close();

    cout << "Student Added Successfully\n";
}

void displayStudents() {
    Student s;
    ifstream file("students.txt");

    cout << "\nID\tName\tAge\n";

    while(file >> s.id >> s.name >> s.age) {
        cout << s.id << "\t" << s.name << "\t" << s.age << endl;
    }

    file.close();
}

void deleteStudent() {
    int id;
    Student s;

    ifstream file("students.txt");
    ofstream temp("temp.txt");

    cout << "Enter ID to delete: ";
    cin >> id;

    while(file >> s.id >> s.name >> s.age) {
        if(s.id != id)
            temp << s.id << " " << s.name << " " << s.age << endl;
    }

    file.close();
    temp.close();

    remove("students.txt");
    rename("temp.txt", "students.txt");

    cout << "Student Deleted\n";
}

void updateStudent() {
    int id;
    Student s;

    ifstream file("students.txt");
    ofstream temp("temp.txt");

    cout << "Enter ID to update: ";
    cin >> id;

    while(file >> s.id >> s.name >> s.age) {

        if(s.id == id) {
            cout << "Enter New Name: ";
            cin >> s.name;
            cout << "Enter New Age: ";
            cin >> s.age;
        }

        temp << s.id << " " << s.name << " " << s.age << endl;
    }

    file.close();
    temp.close();

    remove("students.txt");
    rename("temp.txt", "students.txt");

    cout << "Student Updated\n";
}

int main() {

    int choice;

    do {

        cout << "\n--- Student Management System ---\n";
        cout << "1 Add Student\n";
        cout << "2 Display Students\n";
        cout << "3 Update Student\n";
        cout << "4 Delete Student\n";
        cout << "5 Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {

            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: updateStudent(); break;
            case 4: deleteStudent(); break;
            case 5: cout << "Exit\n"; break;
            default: cout << "Invalid choice\n";
        }

    } while(choice != 5);

    return 0;
}