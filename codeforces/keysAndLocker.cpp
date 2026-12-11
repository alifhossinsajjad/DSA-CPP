
#include <iostream>
using namespace std;


/*A. Keys and Lockers*/

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        int minLocker = -1;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;

            if (x % 3 != 2)
            {
                if (minLocker == -1 || x < minLocker)
                {
                    minLocker = x;
                }
            }
        }

        cout << minLocker << endl;
    }

    return 0;
}
