  #include<iostream>
using namespace std;
int main()
{
    int i,n;
    cout <<"Enter the value of n = ";
    cin >> n;

    for(i = 0; i <= n; i++)
    {

    if(i % 2 == 0)

        cout << i << " is Even number" << endl;
    else
        cout << i << " is Odd number: " << endl;
    }
        return 0;
}