#include<iostream>
#include<string>
using namespace std;



void myprofile(string name, string fathername, int marks){
    cout<<"my name is"<< name <<endl<<"my father name is"<< fathername <<endl<<"my marks is"<< marks << endl;
}


int main(){
    myprofile("ukasha", "shafi", 578);
    return 0;
}       














#include <iostream>
#include <string>
using namespace std;

int myInfo()
{
    string name = "Ukasha";
    string fatherName = "Shafi";
    int marks = 578;

    cout << "My Name: " << name << endl;
    cout << "Father Name: " << fatherName << endl;
    cout << "Marks: " << marks << endl;

    return 0;
}

int main()
{
    myInfo();
    return 0;
}