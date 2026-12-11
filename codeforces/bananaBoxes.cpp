/*B. Banana Boxes*/


#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> pos(n + 1);

        for (int i = 1; i <= n; i++)
        {
            int x;
            cin >> x;

            pos[x] = i;
        }

        int current = 1;
        int totalDistance = 0;

        for (int i = n; i >= 1; i--)
        {
            totalDistance += abs(current - pos[i]);
            current = pos[i];
        }

        cout << totalDistance << '\n';
    }

    return 0;
}