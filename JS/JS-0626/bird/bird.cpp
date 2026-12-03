#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 20, mod = 1e9 + 7;
int c, t, n, p, a[N], pw[N * N];
struct pa{
    int val[N];
    friend bool operator <(pa x, pa y) {
        for (int i = 1; i <= n; i++)
            if (x.val[i] < y.val[i])
                return true;
            else if (x.val[i] > y.val[i])
                return false;
        return false;
    }
};
set <pa> mp;
void dfs(pa x) {
    mp.insert(x);
    for (int i = 1; i <= n; i++) 
        for (int j = i; j <= n; j++)
            for (int k = i; k <= j; k++) {
                pa y = x;
                for (int ttt = i; ttt <= j; ttt++)
                    y.val[ttt] = k;
                if (mp.find(y) == mp.end()) dfs(y);
            }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> n >> p;
        mp.clear();
        pa bg;
        for (int i = 1; i <= n; i++) cin >> a[i], bg.val[i] = a[i];
        pw[0] = 1;
        for (int i = 1; i <= n * n; i++)
            pw[i] = pw[i - 1] * p % mod;
        dfs(bg);
        int ans = 0;
        for (pa i : mp) {
            int sum = 0;
            for (int j = 1; j <= n; j++)
                sum += i.val[j];
            ans = (ans + pw[sum]) % mod;
        }
        cout << ans << endl;
    }
    return 0;
}