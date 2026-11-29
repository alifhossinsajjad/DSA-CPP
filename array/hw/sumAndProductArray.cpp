
#include <iostream>

using namespace std;

void calculateSumAndProductArr(int arr[], int sz)
{
    int sum = 0;
    int product = 1;

    for (int i = 0; i < sz; i++)
    {
        sum += arr[i];
        product *= arr[i];
    }

    cout << "Sum: " << sum << endl;
    cout << "Product: " << product << endl;
}

int main()
{
    int arr[] = {2, 4, 6, 3, 7, 8};
    int sz = 6;

    calculateSumAndProductArr(arr, sz);

    return 0;
}
