#include <bits/stdc++.h>
#define ll long long

using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ll n;
    cin >> n;
    ll ans = 0;
    for (int i = 1; i <= n; i ++) {
        ans += (i) * (n - i + 1);
    }
    cout << ans << '\n';
    return 0;
}
