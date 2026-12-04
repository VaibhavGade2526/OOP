//polymorphism in C++
// Animal Sound System

#include<iostream>

using namespace std;

class Animal
{
    public:
    virtual void sound() = 0;
};
class Dog : public Animal
{
    public:
    void sound()
    {
        cout<<"Dog says : Bark"<<endl;
    }
};
class Cat : public Animal
{
    public:
    void sound()
    {
        cout<<"Cat Says: Meow"<<endl;
    }
};
class Cow : public Animal
{
    public:
    void sound()
    {
        cout<<"Cow says: Moo"<<endl;
    }
};
int main()
{
    Dog dobj;
    Cat cobj;
    Cow c1obj;

    Animal *ptr;

    ptr = &dobj;
    ptr->sound();

    ptr = &cobj;
    ptr->sound();

    ptr = &c1obj;
    ptr->sound();

    return 0;
}