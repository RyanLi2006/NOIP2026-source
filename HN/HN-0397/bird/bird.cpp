#include <bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int kMod = 1e9 + 7;
const int P = 13331;
const int N = 5005;
int C, t, n, p, a[N], b[N], d[N], ans;
struct Node {
    vector<int> v;
    int x;
};
unordered_map<int, int> mp;
queue<Node> Q;
int Qpow (int a, int b, int p) {
    if (b == 0) {
        return 1;
    }
    int tmp = Qpow(a, b / 2, p);
    if (b % 2) {
        return tmp * tmp % p * a % p;
    } else {
        return tmp * tmp % p;
    }
}
void solve () {
    cin >> n >> p;
    int sum = 0, sum2 = 0;
    vector<int> v;
    for (int i = 1; i <= n; ++ i) {
        cin >> a[i];
        v.push_back(a[i]);
        sum = sum * P + a[i];
        sum2 += a[i];
    }
    ans = Qpow(p, sum2, kMod);
    while (! Q.empty()) Q.pop();
    Q.push((Node){v, sum});
    mp[sum] = 1;
    while (! Q.empty()) {
        Node tmp = Q.front();
        Q.pop();
        for (int x = 1; x <= n; ++ x) {
            for (int l = 1; l <= x; ++ l) {
                for (int r = x; r <= n; ++ r) {
                    vector<int> tmp2;
                    for (int i = 1; i < l; ++ i) tmp2.push_back(tmp.v[i - 1]);
                    for (int i = l; i <= r; ++ i) tmp2.push_back(x);
                    for (int i = r + 1; i <= n; ++ i) tmp2.push_back(tmp.v[i - 1]);
                    sum = 0, sum2 = 0;
                    for (int i = 0; i < tmp2.size(); ++ i) {
                        sum2 += tmp2[i];
                        sum = sum * P + tmp2[i];
                    }
                    if (mp.count(sum)) continue;
                    mp[sum] = 1;
                    ans = (ans + Qpow(p, sum2, kMod)) % kMod;
                    Q.push((Node){tmp2, sum});
                }
            }
        }
    }
    cout << ans << '\n';
    return ;
}
signed main () {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> C >> t;
    while (t --) solve();
    return 0;
}
