#include<iostream>
using namespace std;
class Vehicle
{
    protected:
    string brand;
    public:
    Vehicle(string b)
    {
        this->brand=b;
    }
    
    void show()
    {
        cout<<" Brand: "<<brand<<endl;
        
    }

};
class Car: public Vehicle
{
    private:
    string model;
    int year;
    public:
    Car(string b,string m) :Vehicle(b)
    {
        this->model=m;
        this->year=0;
    }
    Car(string b,string m,int y):Vehicle(b)
    {
        this->model=m;
        this->year=y;
    }
    void display()
    {
        cout<<" Car brand: "<<brand << " "<<model;
        if(year!=0)
        {
            cout<< year <<endl;
        }
    }
};
int main()
{
    Car c1("TATA","Harrier");
    c1.display();
    Car c2("TATA","Nexon");
    c2.display();
    return 0;
}