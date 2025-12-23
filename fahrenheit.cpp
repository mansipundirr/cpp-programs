#include<iostream>
using namespace std;
int main ()
{
    int celsium , fahrenheit;
    cout << " Enter the celsium = ";
    cin >>celsium;
     celsium =(celsium * 9 / 5 ) + 32;
     cout << " celsium to fahrenheit =" << celsium;
}