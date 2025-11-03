#include<iostream>
using namespace std;
class Employee
{
    private:
    int Id;
    double salary;
    public:
    static int employeeCount;
    Employee(int id, double s)
    {
        this->Id=id;
        this->salary=s;
        employeeCount++;
    }
    void display()
    {
        cout<<" Id: "<<this->Id<<" Salary: "<<this->salary<<endl;
    }
    static void  Count()
    {
        cout<<"No.of employees: "<<employeeCount<<endl;
    }
};
int Employee::employeeCount=0;
int main()
{
    Employee e1(201,100000.00);
    Employee e2(202,1500000.00);
    e1.display();
    e2.display();
    Employee::Count();
    return 0;

}