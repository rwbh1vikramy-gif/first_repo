#include <iostream>
using namespace std;

class Student
{
private:
    string name;
    int roll;
    float gpa;

public:
    Student()
    {
        name = "";
        roll = 0;
        gpa = 0;
    }
    Student(int roll, string name, float gpa)
    {
        this->name = name;
        this->roll = roll;
        this->gpa = gpa;
    }

    void getdetail()
    {
        cout << "name is => " << this->name << endl;
        cout << "roll is => " << this->roll << endl;
        cout << "gpa is => " << this->gpa << endl;
    }
};

class Studentmanagement
{
public:
    int count;
    int size;
    Student *students;

    Studentmanagement(int size)
    {
        this->size = size;
        this->count = 0;
        this->students = new Student[size]; //
    }
    void add_students(Student &s)
    {
        students[this->count] = s;
        this->count++;
    }

    void getfulldetails()
    {
        for (int i = 0; i < count; i++)
        {
            students[i].getdetail();
        }
    }
};

int main()
{

    Studentmanagement manager(2);

    Student s1(103, "ummehani", 6.01);
    Student s2(109, "bhargvai", 6.01);

    manager.add_students(s1);
    manager.add_students(s2);

    manager.getfulldetails();

    return 0;
}