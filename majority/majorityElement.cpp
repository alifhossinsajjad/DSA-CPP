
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
    return -1;
};

int main()
{
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};

    cout << majorityElement(nums) << endl;

    return 0;
}
