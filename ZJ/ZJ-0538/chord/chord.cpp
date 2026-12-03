#include <bits/stdc++.h>
#define int long long
using namespace std;

int gcd (int a, int b)
{
    if (b == 0)
        return a;
    return gcd (b, a % b);
}

int c, t;
signed main()
{
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    cin >> c >> t;
    while (t --)
    {
        int a, b;
        cin >> a >> b;
        if (a > b)
            swap (a, b);
        int ch = b - a;
        if (ch == 0)
            cout << a << '\n';
        else if (a == 1)
            cout << b << '\n';
        else if (gcd (a, b) != 1 && gcd (a, ch) == min (a, ch))
            cout << a * b / gcd (a, b) << '\n';
        else
        {
            int x;
            if (a > ch)
            {
                int cnt = (int)(a / ch);
                if (a % ch != 0)
                    cnt ++;
                x = cnt * ch - a;
            }
            else
            {
                vector <int> ve;
                for (int i = 2; i * i <= ch; i ++)
                {
                    if (ch % i == 0)
                    {
                        ve.push_back (i);
                        if (ch / i != i)
                            ve.push_back (ch / i);
                    }
                }
                ve.push_back (ch);
                sort (ve.begin(), ve.end());
                int idx = upper_bound (ve.begin(), ve.end(), a) - ve.begin();
                x = ve[idx] - a;
            }
            a += x, b += x;
            cout << a * b / gcd (a, b) << '\n';
        }
    }
    return 0;
}