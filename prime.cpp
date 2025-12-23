#include<iostream>
using namespace std;
int main()
{
    int prime , i , n;
    cout <<"Enter any number";
    cin >>n;
    for(i=1; i<=n; i++)
    if(i%2==0)
    {
        cout <<"prime" <<n;
    }
        else
        {
        cout <<"not prime" <<n;
    }
    return 0;
}
