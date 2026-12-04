// Write a complete C++ program for student Managment

#include<iostream>

using namespace std;

class Student
{
    private:
        string Name;
        int RollNo;
        float marks;

        public:
        void setdata(string n, int r, int m)
        {
            Name = n;
            RollNo = r;
            marks = m;
        }
        string getName()
        {
            return Name;
        }
        int getRollNo()
        {
            return RollNo;
        }
        int getMarks()
        {
            return marks;
        }
        void Display()
        {
            cout<<"Name of Students:"<<getName()<<endl;;
            cout<<"Roll Number:"<<getRollNo()<<endl;
            cout<<"Marks:"<<getMarks()<<endl;
        }
};
int main()
{
    Student sobj;
    sobj.setdata("Vaibhav",111,98);
    sobj.Display();
    return 0;
}