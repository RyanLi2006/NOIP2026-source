#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("r", "chord.in", stdin);
    freopen("w", "chord.out", stdout);
    long long c, t, a, b;
    cin >> c >> t;
    for (int i = 1; i <= t; i++)
    {
        cin >> a >> b;
        if (a == b)
        {
            cout << a << endl;
        }
        else if (a - b == 1 || a - b == -1)
        {
            cout << abs(a * b) << endl;
        }
        else if (a > b && a % b == 0)
        {
            cout << a << endl;
        }
        else if (a < b && b % a == 0)
        {
            cout << b << endl;
        }
        else
        {
            bool tf = 1;
            long long maxs, x = 0, mins = 99999;
            while (tf)
            {
                for (int j = 2; j <= max(a + x, b + x); j++)
                {
                    if ((a + x) % j == 0 && (b + x) % j == 0)
                    {
                        maxs = j;
                        mins = min((a + x) * (b + x) / maxs, mins);
                        break;
                    }
                }
                if (mins <= (a+x) * (b+x))
                {
                    tf = 0;
                }
                x++;
            }
            cout << mins << endl;
        }
    }
}
