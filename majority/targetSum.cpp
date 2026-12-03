#include <iostream>
#include <vector>
using namespace std;

vector<int> pairSum(vector<int> nums, int target)
{
    vector<int> ans;
    int n = nums.size();
    int i = 0, j = n - 1; //0(n) time complexity and O(1) space complexity
    while(i <j)
    {
        int pairSum = nums[i] + nums[j];
        if(pairSum >target)
        {
        j--;
        }
        else if(pairSum < target)
        {
            i++;
        }
        else
        {
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
    return ans;
}

int main()
{
    vector<int> nums = {
        23,
        45,
        6,
        564,
        43,
        435,
        345,
        3,
        2,
    };
    int target = 26;
    vector<int> result = pairSum(nums, target);
    if (result.size() == 0)
    {
        cout << "No pair found" << endl;
    }
    else
    {
        cout << "Pair found at indices: " << result[0] << " and " << result[1] << endl;
    }
    return 0;
}
