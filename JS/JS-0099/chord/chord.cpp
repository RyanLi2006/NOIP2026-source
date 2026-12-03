#include <bits/stdc++.h>
#define cyn cin
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cyn.tie(0);
    cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    long long a, b;
    cyn >> c >> t;
    while (t--)
    {
        cyn >> a >> b;
        if (a == b)
        {
            cout << a << "\n";
            continue;
        }
        if (a > b)
            swap(a, b);
        int ans = INT_MAX;
        if (a <= b - a)
        {
            for (int i = 1; i * i <= b - a; i++)
                if ((b - a) % i == 0)
                {
                    if (i >= a)
                    {
                        ans = i - a;
                        break;
                    }
                    if ((b - a) / i >= a)
                        ans = (b - a) / i - a;
                }
            cout << b + ans << "\n";
            continue;
        }
        if (a % (b - a) == 0)
            ans = 0;
        else    
            ans = (b - a) - a % (b - a);
        cout << (a + ans) / (b - a) * (b + ans) << "\n";
    }
    return 0;
}