#include<iostream>
using namespace std;
class Complex
{
    private:
    float real;
    float imaginary;
    public:
    Complex(float  r=0,float i=0)
    {
        this->real=r;
        this->imaginary=i;
    }
    void display()
    {
        cout<<" The Complex number : "<<this->real<<" + "<<this->imaginary<<" i "<<endl;
    }
    friend Complex addComplex(Complex c1,Complex c2);
};
Complex addComplex(Complex c1, Complex c2)
{
    Complex temp;
    temp.real=c1.real+ c2.real;
    temp.imaginary= c1.imaginary+ c2.imaginary;
    return temp;

}
int main()
{
    Complex c1(4,5);
    Complex c2(6,9);
    c1.display();
    c2.display();
    Complex c3 = addComplex(c1,c2);
    c3.display();
    return 0;
}