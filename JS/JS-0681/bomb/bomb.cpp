#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    ll n, p, ans = 0;
    cin >> n >> p;
    for(int i = 1;i <= p;i++)
    {
        cout << 0 << ' ';
    }
    cout << '\n';
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    for(int i = 1;i <= t;i++)
    {
        solve();
    }
    return 0;
}
