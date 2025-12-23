#include<iostream>
using namespace std;
int main()
{
    int Total , marks , Hindi , English , Maths , Physics , Chemistry;
     float  percentage;
     {
    cout <<"Enter the marks of Hindi = ";
    cin >>Hindi;
    cout <<"Enter the marks of English = ";
    cin >>English;
    cout <<"Enter the marks of Maths = ";
    cin >>Maths;
    cout <<"Enter the marks of Physics = ";
    cin >>Physics;
    cout <<"Enter the marks of Chemistry = ";
    cin >>Chemistry;
    Total = Hindi + English + Maths + Physics + Chemistry;
    cout << "Total marks of students =" <<Total <<endl;
   percentage = Total / 5.0;
   cout << "percentage = " << percentage <<"%";
     }
    if(percentage >= 33 )
    {
      cout <<"\n result pass";
    }
    else
    {
      cout <<"result fail";
    }
  
return 0;
}
