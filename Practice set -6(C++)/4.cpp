#include<iostream>
using namespace std;
class Rectangle
{
    private:
    int length;
    int breadth;
    public:
    Rectangle(int l, int b)
    {
        this->length=l;
        this->breadth=b;
    }
    int area()
    {
        return length * breadth;
    }
    friend void compareArea(Rectangle r1, Rectangle r2);
};
void compareArea(Rectangle r1, Rectangle r2)
{
    int a1= r1.length * r1.breadth;
    int a2= r2.length * r2.breadth;
    cout<<" Area of rectangle 1: "<<a1<<endl;
    cout<<" Area of rectangle 2: "<<a2<<endl;
    if(a1>a2)
    {
        cout<<"Recatngle 1 area is bigger: "<<endl;
    }
    else
    {
        cout<<"Rectangle 2 area is bigger: "<<endl;
    }
}
int main()
{
    Rectangle rect1(5,6);
    Rectangle rect2(9,8);
    compareArea(rect1,rect2);
    return 0;
    
}