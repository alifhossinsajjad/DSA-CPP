#include <iostream>

using namespace std;

void reverseArr(int arr[], int sz)
{
    int start = 0, end = sz - 1;

    while (start < end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

int main()
{

    int arr[] = {2, 4, 6, 3, 7, 8};
    int sz = 6;

    reverseArr(arr, sz);

    for (int i = 0; i < sz; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}