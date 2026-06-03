#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student
{
public:
    int id;
    string name;
    int age;
    string course;
};

// Add Student
void addStudent()
{
    Student s;

    ofstream file("students.txt", ios::app);

    cout << "\nEnter Student ID: ";
    cin >> s.id;

    cout << "Enter Name: ";
    cin >> s.name;

    cout << "Enter Age: ";
    cin >> s.age;

    cout << "Enter Course: ";
    cin >> s.course;

    file << s.id << " "
         << s.name << " "
         << s.age << " "
         << s.course << endl;

    file.close();

    cout << "\nStudent Added Successfully!\n";
}

// Display Students
void displayStudents()
{
    Student s;

    ifstream file("students.txt");

    cout << "\n----- Student Records -----\n";

    while(file >> s.id >> s.name >> s.age >> s.course)
    {
        cout << "\nID: " << s.id;
        cout << "\nName: " << s.name;
        cout << "\nAge: " << s.age;
        cout << "\nCourse: " << s.course;
        cout << "\n-------------------------";
    }

    file.close();
}

// Search Student
void searchStudent()
{
    int searchId;
    bool found = false;

    Student s;

    ifstream file("students.txt");

    cout << "\nEnter Student ID to Search: ";
    cin >> searchId;

    while(file >> s.id >> s.name >> s.age >> s.course)
    {
        if(s.id == searchId)
        {
            found = true;

            cout << "\nStudent Found:";
            cout << "\nID: " << s.id;
            cout << "\nName: " << s.name;
            cout << "\nAge: " << s.age;
            cout << "\nCourse: " << s.course;
        }
    }

    if(!found)
    {
        cout << "\nStudent Not Found!";
    }

    file.close();
}

// Update Student
void updateStudent()
{
    int updateId;
    bool found = false;

    Student s;

    ifstream file("students.txt");
    ofstream temp("temp.txt");

    cout << "\nEnter Student ID to Update: ";
    cin >> updateId;

    while(file >> s.id >> s.name >> s.age >> s.course)
    {
        if(s.id == updateId)
        {
            found = true;

            cout << "\nEnter New Name: ";
            cin >> s.name;

            cout << "Enter New Age: ";
            cin >> s.age;

            cout << "Enter New Course: ";
            cin >> s.course;
        }

        temp << s.id << " "
             << s.name << " "
             << s.age << " "
             << s.course << endl;
    }

    file.close();
    temp.close();

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if(found)
        cout << "\nStudent Updated Successfully!";
    else
        cout << "\nStudent Not Found!";
}

// Delete Student
void deleteStudent()
{
    int deleteId;
    bool found = false;

    Student s;

    ifstream file("students.txt");
    ofstream temp("temp.txt");

    cout << "\nEnter Student ID to Delete: ";
    cin >> deleteId;

    while(file >> s.id >> s.name >> s.age >> s.course)
    {
        if(s.id == deleteId)
        {
            found = true;
            continue;
        }

        temp << s.id << " "
             << s.name << " "
             << s.age << " "
             << s.course << endl;
    }

    file.close();
    temp.close();

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if(found)
        cout << "\nStudent Deleted Successfully!";
    else
        cout << "\nStudent Not Found!";
}

int main()
{
    int choice;

    do
    {
        cout << "\n\n===== STUDENT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Search Student";
        cout << "\n4. Update Student";
        cout << "\n5. Delete Student";
        cout << "\n6. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                cout << "\nThank You!";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    } while(choice != 6);

    return 0;
}
