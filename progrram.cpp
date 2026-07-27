#include <iostream>
#include <string>
using namespace std;

void myInfo(string name, string father_name, string marks)
{
    cout << "My Name is: " << name << endl;
    cout << "My Father Name is: " << father_name << endl;
    cout << "My Marks are: " << marks << endl;
}

int main()
{
    string a = "Ukasha";
    string b = "Shafi";
    string c = "578";

    myInfo(a, b, c);

    return 0;
}