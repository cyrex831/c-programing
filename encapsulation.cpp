#include <iostream>
#include <string>
using namespace std;

class Encap
{
private:
    int bankbalance;
    int rollno;

public:
    int age;
    string name;
    void showrollno(int a)
    {
        rollno = a;
        cout << "this is my roll number" << rollno << endl;
    }

};

int main()
{

    Encap cyrex;
    cyrex.age = 16;
    cyrex.name = "Ukasha";
    cyrex.showrollno(893583);

    cout << "this is my age" << cyrex.age << endl
         << "this is my name" << cyrex.name << endl;
}