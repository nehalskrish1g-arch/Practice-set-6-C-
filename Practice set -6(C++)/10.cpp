#include<iostream>
using namespace std;
class Matrix
{
    private:
    int array[2][2];
    public:
    Matrix(int arr[2][2])
    {
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++)
            {
                array[i][j]=arr[i][j];
            }
        }
    }
    Matrix()
    {
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++)
            {
                array[i][j]=0;
            }

        }
    }
    void display()
    {
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++)
            {
                cout<< array[i][j]<< " ";
                
            }
            cout<<endl;
        }
    }
    friend Matrix addMatrices(Matrix m1,Matrix m2);
};
Matrix addMatrices(Matrix m1,Matrix m2)
{
    Matrix m;
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            m.array[i][j]=m1.array[i][j] + m2.array[i][j];
        }
    }
    return m;

}
int main()
{
    int arr1[2][2]={{1,2},{2,3}};
    int arr2[2][2]={{2,4},{4,5}};
    Matrix m1(arr1);
    Matrix m2(arr2);
    cout<<"Matrix 1: "<<endl;
    m1.display();
    cout << "Matrix 2:" << endl;
    m2.display();
    Matrix m3=addMatrices(m1,m2);
    cout<<"Sum of Matrices: "<<endl;
    m3.display();
    return 0;
}
