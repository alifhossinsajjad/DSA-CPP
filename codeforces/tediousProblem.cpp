
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        long long x;
        cin >> n >> x;

        vector<long long> a(n);

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        long long prev = 0;
        string ans = "";

        for (int i = 0; i < n; i++)
        {
            long long v1 = a[i];
            long long v2 = a[i] + x;
            long long v3 = a[i] * x;

            long long best = LLONG_MAX;
            char operation = '-';

            if (v1 >= prev && v1 < best)
            {
                best = v1;
                operation = '-';
            }

            if (v2 >= prev && v2 < best)
            {
                best = v2;
                operation = '+';
            }

            if (v3 >= prev && v3 < best)
            {
                best = v3;
                operation = '*';
            }

            if (best == LLONG_MAX)
            {
                ans = "-1";
                break;
            }

            prev = best;
            ans += operation;
        }

        cout << ans << '\n';
    }

    return 0;
}
