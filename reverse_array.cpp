#include <iostream>
using namespace std;
int main()
{
  int a[100], n;
  cout << "Enter array size: ";
  cin >> n;
  cout << "Enter array elements: ";
  
for(int i = 0; i < n; i++)
     cin >> a[i];
    
for(int i = 0; i < n / 2; i++) 
{
  int temp = a[i];
  a[i] = a[n - 1 - i];
  a[n - 1 - i] = temp;
}
 cout << "Reversed array: ";

for(int i = 0; i < n; i++)
    cout << a[i] << " ";
    return 0;
}
