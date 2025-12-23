#include<iostream>
using namespace std;
int main()
{
    int arr[10];
   int i ,n;
   cout <<"Enter how any elements(max 10):";
cin >> n;
 cout << "Enter " <<n<<"element:";
   for(i=0; i<n; i++)
   cin >> arr[i];
    cout <<"Reverse order:";
   for(i=n-1; i>=0;i--)
   cout << arr[i] << " ";
   return 0;
}
