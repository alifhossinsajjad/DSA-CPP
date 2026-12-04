
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// 169. Majority Element
// sorting approach

int majorityElement(vector<int> &nums)

{
    // sort
    sort(nums.begin(), nums.end());
    int n = nums.size();

    // count frequency
    int freq = 1, ans = nums[0];
    for (int i = 1; i < n; i++)
    {
        if (nums[i] == nums[i - 1])
        {
            freq++;
        }
        else
        {
            freq = 1;
            ans = nums[i];
        }
        if (freq > n / 2)
        {
            return ans;
        }
    }
    return ans;
};

// 169. Majority Element
// Brute Force Approach

int majorityElement(vector<int> &nums)
{
    int n = nums.size();

    for (int i = 0; i < n; i++)
    {
        int freq = 0;
        for (int j = 0; j < n; j++)
        {
            if (nums[i] == nums[j])
            {
                freq++;
            }
        }
        if (freq > n / 2)
        {
            return nums[i];
        }
    }
    return -1;
}

// 169. Majority Element
// moore's voting algorithm

int majorityElement(vector<int> &nums)
{
    int n = nums.size();
    int freq = 0;
    int ans = 0;

    for (int i = 0; i < n; i++)
    {
        if (freq == 0)
        {
            ans = nums[i];
        }
        if (nums[i] == ans)
        {
            freq++;
        }
        else
        {
            freq--;
        }
    }
    int count = 0;
    for (int val : nums)
    {
        if (val == ans)
        {
            count++;
        }
    }
    if (count > n / 2)
    {
        return ans;
    }
    else
    {
        return -1;
    }
}

int main()
{
    /*Case 1 */
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};

    /*Case 2 */
    // vector<int> nums = {3, 2, 3};

    cout << majorityElement(nums) << endl;

    return 0;
}
