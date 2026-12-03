# include <bits/stdc++.h>
# define int long long
using namespace std;
const int inf = 4e18;
int c, T, a, b;
int ans;
void checkans(int x)
{
    int a_, b_;
    int k = a % x;
    if(k == 0) a_ = a, b_= b;
    else a_ = a + x - k, b_ = b + x - k;
    int gc = __gcd(a_, b_);
    ans = min(ans, a_ * b_ / gc);
}
void solve()
{
    cin >> a >> b;
    int d = abs(b - a);
    if(d == 0) cout << a << "\n";
    if(d == 0) return;
    ans = inf;
    for(int i = 1; i <= sqrt(d); i++)
    {
        if(d % i == 0)
        {
            checkans(i);
            checkans(d / i);
        }
    }
    cout << ans << "\n";
}
signed main()
{
    ios::sync_with_stdio(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    T = 1;
    cin >> c >> T;
    while(T--) solve();
}

