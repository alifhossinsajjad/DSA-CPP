#include <iostream>
using namespace std;



void printNumbers(int n)
{
    // Print numbers from n to 1 using recursion
    if (n == 0)
    {
        return;
    }
    cout << n << endl;

    printNumbers(n - 1);
}

int main (){
    int n = 5;
    printNumbers(n);
    return 0;
}