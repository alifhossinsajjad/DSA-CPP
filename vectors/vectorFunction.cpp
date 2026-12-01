#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<char> v1 = {'a', 'b', 'c', 'd', 'e'};

    cout << "size of vector: " << v1.size() << endl;

    for (char c   : v1)
    {
        cout << c << " ";
    }
    cout << endl;
}