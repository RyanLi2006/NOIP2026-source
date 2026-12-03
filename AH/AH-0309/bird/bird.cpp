#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 1e9 + 7;
int c, t;
int n, p;
int a[5005];
int b[5005];
int tr[5005];
int lowbit(int x) {
    return x & (-x);
}
void Add(int x, int val) {
    for (; x <= n; x += lowbit(x)) {
        tr[x] += val;
    }
    return ;
}
int Query(int x) {
    int ans = 0;
    for (; x > 0; x -= lowbit(x)) {
        ans += tr[x];
    }
    return ans;
}
int l[5005], r[5005];
map <array <int, 6>, bool> mp;
void add_way() {
    array <int, 6> now;
    for (int i = 1; i <= 6; i++) {
        now[i - 1] = b[i];
    }
    mp[now] = 1;
    return ;
}
void dfs(int step) {
    add_way();
    int up_b[10];
    for (int i = 1; i <= n; i++) {
        up_b[i] = b[i];
    }
    for (int i = 1; i <= n; i++) {
        for (int j = l[i] + 1; j <= i; j++) {
            int lst_l = l[i];
            for (int k = i; k < r[i]; k++) {
                int lst_r = r[i];
                if (Query(j) != Query(k)) continue;
                Add(j, 1);
                Add(k + 1, -1);
                l[i] = j;
                r[i] = k;
                for (int id = j; id <= k; id++) {
                    b[id] = i;
                }
                dfs(step + 1);
                for (int id = j; id <= k; id++) {
                    b[id] = up_b[id];
                }
                Add(j, -1);
                Add(k + 1, 1);
                l[i] = lst_l;
                r[i] = lst_r;
            }
        }
    }
    return ;
}
ll Qpow(ll a, ll b) {
    ll ans = 1;
    while (b) {
        if (b & 1) {
            ans = ans * a % mod;
        }
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    if (c >= 3) return 0;
    while (t--) {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            b[i] = a[i];
        }
        mp.clear();
        for (int i = 1; i <= n; i++) {
            tr[i] = 0;
            l[i] = 0;
            r[i] = n + 1;
        }
        dfs(0);
        ll ans = 0;
        for (pair <array <int, 6>, bool> pair_a : mp) {
            array <int, 6> now = pair_a.first;
            int sum = 0;
            for (int j : now) {
                sum += j;
            }
            ans = (ans + Qpow(p, sum)) % mod;
//            cout << now[0] << " " <<now[1] << " " << now[2] <<"\n";
        }
        cout << ans << "\n";
    }
    return 0;
}
