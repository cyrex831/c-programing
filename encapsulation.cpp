#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int rollno;

public:
    int age;
    string name;

    // Setter
    void setData(int r)
    {
        rollno = r;
    }

    // Getter
    void getData()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << rollno << endl;
    }
};

int main()
{
    Student cyrex;

    cyrex.age = 16;
    cyrex.name = "Ukasha";

    cyrex.setData(893583);   // Setter
    cyrex.getData();         // Getter

    return 0;
}