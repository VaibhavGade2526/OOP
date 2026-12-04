// Student And Person 

#include<iostream>

using namespace std;

class Person
{
    public:
    string name;
    int age;

    void getPersonData()
    {
        cout<<"Enter Name:";
        cin>>name;
        cout<<"Enter Age:";
        cin>>age;
    }
};
class Student: public Person
{
    public:
    int roll;
    float marks;
    void getStudentData()
    {
        cout<<"Enter Roll Number:";
        cin>>roll;
        cout<<"Enter marks:";
        cin>>marks;
    }

    void Display()
    {
        cout<<"===================================================="<<endl;
        cout<<"======================Display======================="<<endl;
        cout<<"====================================================="<<endl;
        cout<<"Name:"<<name<<endl;
        cout<<"Age:"<<age<<endl;
        cout<<"Roll No:"<<roll<<endl;
        cout<<"Marks:"<<marks<<endl;
        

    }
};
int main()
{
    Student sobj;
    sobj.getPersonData();
    sobj.getStudentData();
    sobj.Display();
    return 0;
}