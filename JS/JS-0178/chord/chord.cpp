#include <bits/stdc++.h>
#define int long long
using namespace std;
// const int N = ;
int c, T;
int a, b;
int gcd(int a, int b)
{
    return b == 0 ? a : gcd(b, a % b);
}
int sol(int i)
{
    int na = a / i;
    if (a % i)
        na++;
    na *= i;
    int nb = b + na - a;
    return na * nb / gcd(na, nb);
}
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> T;
    while (T--)
    {
        cin >> a >> b;
        if (a > b)
            swap(a, b);
        if (a == b)
            cout << a << '\n';
        else if(a+1==b)
            cout<<a*b<<'\n';
        else
        {
            int x = b - a;
            int minn = 0x3f3f3f3f3f3f3f3fll;
            for (int i = 1; i * i <= x; i++)
            {
                if (x % i == 0)
                {
                    minn=min(minn,sol(i));
                    minn=min(minn,sol(x/i));
                }
            }
            cout << minn << '\n';
        }
    }
    return 0;
}