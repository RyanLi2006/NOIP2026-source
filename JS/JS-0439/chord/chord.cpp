#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x, int y)
{
    if(y == 0) return x;
    else return gcd(y, x % y);
}
void solve()
{
    int a, b, ans;
    cin >> a >> b;
    if(a > b) swap(a, b);
    if(b - a == 1) ans = a * b;
    else
    {
        ans = a * b;
        for(int i = 0; i <= max(a, b); i++)
        {
            int t = (a + i) * ((b + i) / gcd(a + i, b + i));
            if(ans > t) ans = t;
        }
    }
    cout << ans << '\n';
}

void solve2()
{
    int a, b;
    cin >> a >> b;
    if(a > b) swap(a, b);
    int dx = b - a, ans;
    if(dx == 0) ans = b;
    else if(dx == 1) ans = a * b;
    else if(dx <= a)
    {
        if(a % dx == 0) ans = a * (b / gcd(a, b));
        else
        {
            int x = dx * (a / dx + 1);
            int y = x + dx;
            
            ans = x * (y / gcd(x, y));
        }
    }
    else
    {
        if(b % a == 0) ans = a * (b / gcd(a, b));
        else
        {
            int ans1, ans2;
            int t = dx / a;
            int x = dx / t;
            int y = dx + x;
            ans1 = x * (y / gcd(x, y));
            x = dx;
            y = dx + x;
            ans2 = x * (y / gcd(x, y));
            ans = min(ans1, ans2);
        }
        
    }
    cout << ans << '\n';
    return ;
}

signed main()
{
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while(T--)
    {
        if(1 <= c && c <= 12) solve();
        else solve2();
    }
    return 0;
}