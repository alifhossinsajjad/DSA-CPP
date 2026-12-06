#include <iostream>
using namespace std;

void printNumbers(int n)//call stack
{
    if (n == 1)
    {
        cout << "Done!" << endl;
        return;
    }
    cout << n << " ";
    printNumbers(n - 1);
}

int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    printNumbers(n);
    return 0;
}