#include<iostream>
#include<string>
using namespace std;



//this is class first i introduce class b/c this is blue print in there we only give a variable to function
class Myprofile{
    public:
    //  1.in here a variables that stores data  (Attributes)
    string name ;
    string fathername ;
    int marks ;
    int age ;
    int mynetworth ;

    //supose i named here void cyrex
    // function that works (Methods)
    void cyrex (){
        cout<< "my name is"<< name<<endl;
    
    }

};

int main (){
    Myprofile myinfo ;
    // Attribute ko use karti huwe data dala
    myinfo.name ="Ukasha";
    myinfo.fathername = "Shafi";
    myinfo.marks=578;
    myinfo.mynetworth= 0;
    myinfo.age= 16;

    // method function call karki kam karwaya matlab output dia kuch hua

    myinfo.cyrex ();



    return 0 ;




}