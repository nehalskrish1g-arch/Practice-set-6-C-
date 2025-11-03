#include<iostream>
using namespace std;
class Car
{
    private:
    string brand;
    double price;
    public:
    Car(string b, double p)
    {
        this->brand=b;
        this->price=p;
    }
    ~Car()
    {
      cout<<"The object is destroyed: "<<endl;
    }
    void display()
    {
        cout<<" Brand: "<<this->brand<<" Price: "<<this->price<<endl;
    }

};
int main()
{
    Car c1("Tata",200000);
    c1.display();
    return 0;
}