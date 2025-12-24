#include<iostream>
using namespace std;

class calculation{
public:
     int area(int a ,int b)
     {
        cout<<"the area of the rectangle is : ";
        return a*b;
     }

     float area(int r)
     {
        cout<<"the area of the circle is : ";
        return (3.14*r*r);
     }

     int area(float a)
     {
        cout<<"the area of the square is : ";
        return a*a;
     }




};

int main()
{
    calculation c;
    cout<<c.area(5)<<endl;
    cout<<c.area(8.7F)<<endl;
    cout<<c.area(4,5)<<endl;
}