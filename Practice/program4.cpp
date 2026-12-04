// Create an abstract class shape with a pure virtual fuction Area();

#include<iostream>

using namespace std;

class Shape
{
    public:
    virtual void area() = 0;
};

class Circle : public Shape
{
    public:
    float r;

    void area()
    {
        cout<<"Enter Radius: ";
        cin>>r;

        cout<<"Circle Area :"<<3.14*r*r<<endl;
    }
};

class Rectangle
{
    public:
    float l,b;

    void area()
    {
        cout<<"Enter Length :";
        cin>>l;
        cout<<"Enter Breadth :";
        cin>>b;

        cout<<"Rectangle Area :"<<l*b<<endl;
    }
};
int main()
{
    Circle cobj;
    Rectangle robj;

    cobj.area();
    robj.area();
    
    return 0;
}