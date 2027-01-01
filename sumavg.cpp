#include <iostream>
using namespace std;
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    float avg;
    for (int i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }
    avg = sum / 5.0;
    cout << "Sum of array elements = " << sum << endl;
    cout << "Average of array elements = " << avg << endl;
    return 0;
}

