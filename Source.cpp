#include <iostream>
using namespace std;
#include "Header.h"
#include "Header1.h"
int main()
{
    uint size;
    cout << "Enter size: ";
    cin >> size;

    cin.ignore();
    Student* students = new Student[size];
    for (uint i = 0; i < size; i++)
    {
        students[i] = createStudent();
    }
    for (uint i = 0; i < size; i++)
    {
        showStudent(students[i]);
    }
    delete[] students;

    addStudent(students, size);
    cout << "After adding: ";
    for (uint i = 0; i < size; i++)
    {
        showStudent(students[i]);
    }
    uint id;
    cout << "Enter ID to delete: ";
    cin >> id;
    deleteStudentById(students, size, id);
    cout << "\nAfter delete:\n";
    for (uint i = 0; i < size; i++)
    {
        showStudent(students[i]);
    }
    return 0;
}