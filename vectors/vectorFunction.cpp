#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<char> v1 = {'a', 'b', 'c', 'd', 'e'};

    cout << "size of vector: " << v1.size() << endl;

    for (char c : v1)
    {
        cout << c << " ";
    }
    cout << endl;

    // push back / pop back function

    vector<int> v2;

    cout << "size of vector: " << v2.size() << endl;
    v2.push_back(1);
    v2.push_back(2);
    v2.push_back(3);
    cout << "size of vector after push_back: " << v2.size() << endl;
    v2.pop_back();
    cout << "size of vector after pop_back: " << v2.size() << endl;
    
    for (int i : v2)
    {
        cout << i << " ";
    }
    cout << endl;

    // front and back function
    vector<int> v3;

    cout << "size of vector: " << v3.size() << endl;
    v3.push_back(1);
    v3.push_back(2);
    v3.push_back(3);
    cout << "size of vector after push_back: " << v3.size() << endl;
    cout << "front element: " << v3.front() << endl;
    cout << "back element: " << v3.back() << endl;

    // at function
    vector<int> v4 = {1, 2, 3, 4, 5};
    cout << "element at index 2: " << v4.at(2) << endl;

    return 0;
}