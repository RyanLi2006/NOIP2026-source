#include <bits/stdc++.h>
#define ll long long

using namespace std;

int C,T;
ll a,b,c;
ll ans;

int gcd(int x, int y)
{
    if(x % y == 0)
        return y;
    return gcd(y, x % y);
}

void solve()
{
    cin >> a >> b;

    if(a > b)
        swap(a, b);

    c = b - a;
    ans = 1ll * a * b / gcd(a, b);

    if(a == b)
    {
        ans = a;
    }
    else if(c > a)
    {
        for(int i = 1; i * i <= c; i++)
        {
            if(c % i == 0)
            {
                int p1 = i, p2 = c / i;
                
                if(p1 > a)
                {
                    int d = p1 - a;
                    ans = min(ans, 1ll * (a + d) * (b + d) / gcd(a + d, b + d));
                }
                if(p2 > a)
                {
                    int d = p2 - a;
                    ans = min(ans, 1ll * (a + d) * (b + d) / gcd(a + d, b + d));
                }
            }
        }
    }
    else if(c < a)
    {
        int d = c - (a % c);
        ans = min(ans, 1ll * (a + d) * (b + d) / gcd(a + d, b + d));
    }
    else
    {
        ans = min(ans, 1ll * b);
    }

    cout << ans << "\n";
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> C >> T;

    while(T--)
        solve();

    return 0;
}