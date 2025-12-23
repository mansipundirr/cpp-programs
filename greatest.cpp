#include<iostream>
using namespace std;
int main()
{
int a , b ,c ,greater;
cout <<"Enter the number: a =" ;
cin >>a;
cout <<"Enter the number: b =" ;
cin >>b;
cout <<"Enter the number: c =" ;
cin >>c;


if(a>b)
{
    if(a>c)
    {

    cout <<a;
    greater =a;
}

else
{

cout <<c;
    greater =c;

}

   }

   else
    {

   if(b>c) 
     {
          cout <<b;
              greater =b;

       }
       else
       {
        cout <<c;
      greater =c;

            

       }

   }



   cout  <<"\n greatest number:" << greater << endl;
return 0;
}