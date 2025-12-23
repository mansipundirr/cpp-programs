#include<iostream>

using namespace std;
int main()
{
    int fact=1 , i , n;

    cout <<"Enter any number";

    cin >>n;

    for(i=1; i<=n; i++)

    fact = fact*i;

    cout <<"factorial" <<fact;
   


return 0;
}