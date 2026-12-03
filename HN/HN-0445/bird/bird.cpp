#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 2e5 + 7, M = 21, Mod = 1e9 + 7;
int n, p, a[N], f[M][M][M * M];
ll jc[N], ans;
vector<int> tmp;
map<vector<int>, int> mp;
void dfs(vector<int> nw, int num) {
    if (mp[nw] || num >= 15)
        return;
    mp[nw] = 1;
    int sum = 0;
    for (int i : nw)
        sum += i;
    ans = (ans + jc[sum]) % Mod;
    for (int i = 1; i <= n; i ++) {
        for (int l = 1; l <= i; l ++) {
            for (int r = i; r <= n; r ++) {
                vector<int> to = nw;
                for (int k = l; k <= r; k ++)
                    to[k - 1] = i;
                dfs(to, num + 1);
            }
        }
    }
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T --) {
        tmp.clear(), mp.clear(), ans = 0,
        cin >> n >> p;
        if (c <= 2) {
            jc[0] = 1;
            for (int i = 1; i <= n * n; i ++)
                jc[i] = jc[i - 1] * p % Mod;
            for (int i = 1; i <= n; i ++)
                cin >> a[i], tmp.push_back(a[i]);
            dfs(tmp, 1);
            cout << ans << '\n';
        }
       else {
            jc[0] = 1;
            for (int i = 1; i <= n * n; i ++)
                jc[i] = jc[i - 1] * p % Mod;
            f[0][0][0] = 0;
            for (int i = 1; i <= n; i ++) {
                for (int j = 1; j <= n * n; j ++) {
                    for (int k = 1; k <= n; k ++) {
                        for (int l = i; l >= 1; l --) {
                            for (int lst = 0; lst <= k - 1; lst ++) {
                                if (j - (i - l) * k >= 0)
                                    f[i][j][k] = (f[i][j][k] + f[l - 1][j - (i - l) * k][lst]) % Mod;
                            }
                        }
                    }
                }
            }
            for (int i = 1; i <= n * n; i ++)
                for (int j = 1; j <= n; j ++)
                    ans = (ans + f[n][i][j] * jc[i]) % Mod;
            cout << ans << '\n';
       }
    }
    return 0;
}
