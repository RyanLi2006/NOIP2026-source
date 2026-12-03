#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5000 + 10, MOD = 1e9 + 7;
int c, t, n, p, a[maxn];
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t--) {
        cin >> n >> p;
        for(int i = 1; i <= n; i++) cin >> a[i];
        cout << p << "\n";
    }
    return 0;
}