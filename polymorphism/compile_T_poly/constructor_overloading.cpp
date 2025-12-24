#include<iostream>
using namespace std;

class calculation{
public:
     calculation(int a ,int b)
     {

        cout<<"the area of the rectangle is : "<<a*b<<endl;
        
     }

     calculation(int r)
     {
        cout<<"the area of the circle is : "<<(3.14*r*r)<<endl;
    
     }

     int area(float a)
     {
        cout<<"the area of the square is : "<<a*a<<endl;
        
     }




};

int main()
{
    calculation c(4,5);
    calculation c1(4);
    calculation c2(4.5);


   
}
    