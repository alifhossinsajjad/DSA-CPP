#include <iostream>
#include <climits>

using namespace std;

//brute force approach to find maximum subarray sum
int main()
{
    int n = 5;
    int arr[] = {1, 2, 3, 4, 5};
    int maxSum = INT_MIN;
    for (int st = 0; st < n; st++)
    {
        int currSum = 0;
        for (int end = st; end < n; end++)
        {
            currSum += arr[end];
            if (currSum > maxSum)
            {
                maxSum = currSum;
            }
        }
        cout << "Maximum subarray sum is: " << maxSum << endl;
        return 0;
    }
}


//kadane's algorithm to find maximum subarray sum

int main()
{
    int n = 5;
    int arr[] = {1, 2, 3, 4, 5};
    int maxSum = INT_MIN;
    int currSum = 0;
    for (int i = 0; i < n; i++)
    {
        currSum += arr[i];
        if (currSum > maxSum)
        {
            maxSum = currSum;
        }
        if (currSum < 0)
        {
            currSum = 0;
        }
    }
    cout << "Maximum subarray sum is: " << maxSum << endl;
    return 0;
}