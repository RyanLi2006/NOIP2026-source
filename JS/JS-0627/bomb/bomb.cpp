#include <bits/stdc++.h>
using namespace std;

int C, T, n, q;
long long a[200010], b[200010];
vector <int> edges[200010];

int main () {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    cin >> C >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i] >> b[i], edges[i].clear();
        sort(b + 1, b + n + 1);
        for (int i = 1, x, y; i < n; i++)
            cin >> x >> y, edges[x].push_back(y), edges[y].push_back(x);
        while (q--) {
            int w, r;
            cin >> w >> r;
            long long ans = 0;
            for (int i = 1; i <= n; i++)
                ans += b[i];
            cout << ans << '\n';
        }
    }
    return 0;
}
