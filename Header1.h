#pragma once
Student createStudent()
{
    cin.ignore();
    Student std{};
    static uint id = 100;
    std.id = id++;
    const int N = 20;
    char n[N];
    cout << "Enter name: ";
    cin.getline(n, N);
    std.name = new char[strlen(n) + 1];
    strcpy_s(std.name, strlen(n) + 1, n);
    cout << "Enter average: ";
    cin >> std.average;
    cout << "BirthDate (year month day): ";
    cin >> std.birthdayDate.year;
    cin >> std.birthdayDate.month;
    cin >> std.birthdayDate.day;
    return std;
}
void showStudent(Student& std)
{
    cout << std.id << '\t'<< std.name << '\t'<< std.average << '\t'<< std.birthdayDate.day << '.' << std.birthdayDate.month << '.'<< std.birthdayDate.year << endl;
}
void clearNames(Student* students, uint size)
{
    for (int i = 0; i < size; i++)
    {
        delete[] students[i].name;
    }
}
void clear(Student* students, uint size)
{
    clearNames(students, size);
    delete[] students;
}
void addStudent(Student*& students, uint& size)
{
    Student* temp = new Student[size + 1];

    for (uint i = 0; i < size; i++)
    {
        temp[i] = students[i];
    }

    temp[size] = createStudent();

    delete[] students;
    students = temp;
    size++;
}
void deleteStudentById(Student*& students, uint& size, uint id)
{
    int index = -1;
    for (uint i = 0; i < size; i++)
    {
        if (students[i].id == id)
        {
            index = i;
            break;
        }
    }
    if (index == -1)
    {
        cout << "Student not found";
        return;
    }
    delete[] students[index].name;

    Student* temp = new Student[size - 1];

    for (uint i = 0, j = 0; i < size; i++)
    {
        if (i != index)
        {
            temp[j++] = students[i];
        }
    }
    delete[] students;
    students = temp;
    size--;
}