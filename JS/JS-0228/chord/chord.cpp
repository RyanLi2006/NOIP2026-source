#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b;

int gcd(int x, int y)
{
    if (x > y)
        swap(x, y);
    if (x == 0)
        return y;
    return gcd(x, y % x);
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        if (a > b)
            swap(a, b);
        int ms = b - a;
        if (ms == 0)
            cout << a << endl;
        else if (b - b / a * a == 0)
            cout << b << endl;
        else if (a > ms)
        {
            a = ((a - 1) / ms + 1) * ms;
            b = ((b - 1) / ms + 1) * ms;
            int g = gcd(a, b);
            cout << a * b / g << endl;
        }
        else
        {
            vector<int> v, v1;
            for (int i = 1; i * i <= ms; ++i)
                if (ms % i == 0)
                {
                    if (i * i != ms)
                        v.push_back(i), v1.push_back(ms / i);
                    else
                        v.push_back(i);
                }
            for (int i = v1.size() - 1; i >= 0; --i)
                v.push_back(v1[i]);
            for (int i : v)
                if (i > a)
                    cout << i + ms << endl;
        }
    }
    return 0;
}