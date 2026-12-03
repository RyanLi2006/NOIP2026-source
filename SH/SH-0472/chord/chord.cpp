#include <bits/stdc++.h>
using namespace std;
#define int long long

int q[100000];
int p[100];
int r[100];

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--)
    {
        int a,b;
        cin >> a >> b;
        if (a > b)
        {
            swap(a,b);
        }
        if (b % a == 0)
        {
            cout << b << endl;
            continue;
        }
        int g = __gcd(a,b);
        int ans = g;
        a /= g;
        b /= g;
        if (c >= 10 && c <= 12)
        {
            cout << a * b << endl;
            continue;
        }
        if (c >= 16 && c <= 18)
        {
            int cha = b - a;
            if (a < cha)
            {
                ans *= cha - a + b;
                cout << ans << endl;
                continue;
            }
            int x = a % cha;
            int y = cha - x;
            a = (a + y) / cha;
            b = (b + y) / cha;
            ans *= cha;
            g = __gcd(a,b);
            ans *= g;
            a /= g;
            b /= g;
            ans *= a * b;
            cout << ans << endl;
            continue;
        }
        int cha = b - a;
        if (a < cha)
        {
            for (int x = 0;a + x <= cha;x++)
            {
                if (cha % (a + x) == 0)
                {
                    ans *= b + x;
                    cout << ans << endl;
                    break;
                }
            }
            continue;
        }
        while (cha > 1)
        {
            for (int x = 0;x <= cha;x++)
            {
                g = __gcd(cha,a + x);
                if (g != 1)
                {
                    cha /= g;
                    ans *= g;
                    a += x;
                    a /= g;
                    b += x;
                    b /= g;
                }
            }
        }
        ans *= a * b;
        cout << ans << endl;
    }
    return 0;
}
