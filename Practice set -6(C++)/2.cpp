#include<iostream>
using namespace std;
class Student
{
    private:
    string name;
    int roll_no;
    float marks;
    public:
    Student()
    {
        this->name="None";
        this->roll_no=0;
        this->marks=0.0;
    }
    Student(string name,int roll)
    {
        this->name=name;
        this->roll_no=roll;
    }
    Student(string name,int roll,float m)
    {
        this->name=name;
        this->roll_no=roll;
        this->marks=m;
    }
    void display()
    {
        cout<<"Name: "<<this->name<<" Roll number: "<<this->roll_no<<" Marks: "<<this->marks<<endl;
    }
};
int main()
{
    Student s("Nehal",11,87);
    s.display();
    return 0;
}