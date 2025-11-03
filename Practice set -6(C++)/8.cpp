#include<iostream>
using namespace std;
class Circle
{
    private:
    float radius;
    public:
    static float pi;
    Circle(float r)
    {
        this->radius=r;
    }
    float area(float r)
    {
        return pi * r * r;
    }
    static void setPi(float newpi)
    {
        pi=newpi;
    }
};
float Circle ::pi=3.14;
int main()
{
    Circle c1(5);
    Circle::setPi(3.14);
    cout<<"Area of the circle: "<<c1.area(5)<<endl;
    return 0;
}