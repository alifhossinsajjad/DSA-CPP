#include <iostream>
#include <vector>

using namespace std;

void permutations(string &str, int idx)
{
    if (idx == str.size())
    {
        cout << str << endl;
        return;
    }
    for (int i = idx; i < str.size(); i++)
    {
        swap(str[idx], str[i]);
        permutations(str, idx + 1);
        swap(str[idx], str[i]);
    }
}

int main()
{
    string str = "abc";
    permutations(str, 0);
    return 0;
}