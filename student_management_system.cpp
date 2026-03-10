#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class Student {
public:
    int id;
    string name;
    int age;
    string course;
    float marks;

    Student() {}

    Student(int i, string n, int a, string c, float m) {
        id = i;
        name = n;
        age = a;
        course = c;
        marks = m;
    }
};

class StudentSystem {

private:
    vector<Student> students;

public:

    void loadFromFile() {

        ifstream file("students.txt");
        Student s;

        while (file >> s.id >> s.name >> s.age >> s.course >> s.marks) {
            students.push_back(s);
        }

        file.close();
    }

    void saveToFile() {

        ofstream file("students.txt");

        for (auto &s : students) {
            file << s.id << " "
                 << s.name << " "
                 << s.age << " "
                 << s.course << " "
                 << s.marks << endl;
        }

        file.close();
    }

    void addStudent() {

        Student s;

        cout << "Enter Student ID: ";
        cin >> s.id;

        cout << "Enter Name: ";
        cin >> s.name;

        cout << "Enter Age: ";
        cin >> s.age;

        cout << "Enter Course: ";
        cin >> s.course;

        cout << "Enter Marks: ";
        cin >> s.marks;

        students.push_back(s);

        saveToFile();

        cout << "Student Added Successfully\n";
    }

    void displayStudents() {

        cout << "\n===== Student List =====\n";

        for (auto &s : students) {

            cout << "ID: " << s.id << endl;
            cout << "Name: " << s.name << endl;
            cout << "Age: " << s.age << endl;
            cout << "Course: " << s.course << endl;
            cout << "Marks: " << s.marks << endl;

            cout << "---------------------\n";
        }
    }

    void searchStudent() {

        int id;
        cout << "Enter Student ID to search: ";
        cin >> id;

        for (auto &s : students) {

            if (s.id == id) {

                cout << "Student Found\n";
                cout << "Name: " << s.name << endl;
                cout << "Age: " << s.age << endl;
                cout << "Course: " << s.course << endl;
                cout << "Marks: " << s.marks << endl;

                return;
            }
        }

        cout << "Student Not Found\n";
    }

    void deleteStudent() {

        int id;
        cout << "Enter Student ID to delete: ";
        cin >> id;

        for (int i = 0; i < students.size(); i++) {

            if (students[i].id == id) {

                students.erase(students.begin() + i);

                saveToFile();

                cout << "Student Deleted\n";
                return;
            }
        }

        cout << "Student Not Found\n";
    }

    void updateStudent() {

        int id;
        cout << "Enter Student ID to update: ";
        cin >> id;

        for (auto &s : students) {

            if (s.id == id) {

                cout << "Enter New Name: ";
                cin >> s.name;

                cout << "Enter New Age: ";
                cin >> s.age;

                cout << "Enter New Course: ";
                cin >> s.course;

                cout << "Enter New Marks: ";
                cin >> s.marks;

                saveToFile();

                cout << "Student Updated Successfully\n";
                return;
            }
        }

        cout << "Student Not Found\n";
    }
};

int main() {

    StudentSystem system;

    system.loadFromFile();

    int choice;

    while (true) {

        cout << "\n===== Student Management System =====\n";

        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Update Student\n";
        cout << "6. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                system.addStudent();
                break;

            case 2:
                system.displayStudents();
                break;

            case 3:
                system.searchStudent();
                break;

            case 4:
                system.deleteStudent();
                break;

            case 5:
                system.updateStudent();
                break;

            case 6:
                return 0;

            default:
                cout << "Invalid choice\n";
        }
    }
}
