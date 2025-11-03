#include<iostream>
using namespace std;
class Counter
{
    private:
    int count;
    public:
    static int totalCount;
    Counter(int c)
    {
        this->count=c;
        totalCount++;
    }
    void display1()
    {
        cout<<" Objects: "<<count<<endl;
     }
    static void display()
    {
        cout<<" No.Of objects: "<<totalCount<<endl;
    }
};
int Counter ::totalCount=0;
int main()
{
    Counter c1(3);
    Counter c2(7);
    Counter c3(9);
    
    Counter::display();
    return 0;

}