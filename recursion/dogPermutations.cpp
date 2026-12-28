#include <iostream>
#include <vector>
using namespace std;

void permutation(string &str, int idx)
{

    // 1. Write your base case
    if (idx == str.size())
    {
        cout << str << endl;
        return;
    }

    // 2. Write your loop

    for (int i = idx; i < str.size(); i++)
    {
        // 3. Swap characters
        swap(str[idx], str[i]);

        // 4. Recursive call
        permutation(str, idx + 1);

        // 5. Swap back
        swap(str[idx], str[i]);
    }
}

int main()
{
    string str = "dog";
    permutation(str, 0);
    return 0;
}

