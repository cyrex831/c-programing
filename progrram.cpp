
#include<iostream>
#include<string>
using namespace std;


class Myprofile{

    public:

    string name;
    string fathername;
    int marks;

    void cyrex (){

        cout<<"my name is"<< name <<endl<<"my father name is"<< fathername <<endl<<"my marks is"<< marks << endl;

    }


};

int main (){
    Myprofile myinfo;
    myinfo.name= "ukasha";
    myinfo.fathername= "shafi";
    myinfo.marks= 578;

    myinfo.cyrex ();
    return 0 ;
}






