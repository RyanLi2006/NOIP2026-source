#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf = 4e18 + 7;
int getans(int a, int b, int x)
{
    int num1 = (a + x - 1) / x;
    int num2 = (b + x - 1) / x;
    int LCM = num1 / __gcd(num1, num2) * num2;
    return LCM * x;
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int _, t;
    cin >> _ >> t;
    while(t--)
    {
        int a, b;
        cin >> a >> b;
        if(b > a)   swap(a, b);
        int x = a - b;
        if(x == 0)
        {
            cout << a << "\n" ;
            continue;
        }
        int ans = inf;
        for(int i = 1; i * i <= x; i++)
        {
            if(x % i != 0)  continue;
            ans = min(ans, getans(a, b, i));
            ans = min(ans, getans(a, b, x / i));
        }
        cout << ans << "\n" ;
    }
    return 0;
}
