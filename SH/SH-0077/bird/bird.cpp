#include <bits/stdc++.h>
using namespace std;

typedef unsigned long long ull;

const ull mod = 1e9 + 7;
ull qpow(ull a, ull b) {
    ull res = 1;
    while (b) {
        if (b & 1ll) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

int n;
ull p;
ull arr[5005];
ull per[5005];
ull org[5005];
const ull bas = 131;
set<ull> seq;
ull has[5005];
ull ans = 0;

void dfs() {
    ull has = 0, sum = 0;
    for (int i = 1; i <= n; i++) {
        has = has * bas + per[i];
        sum = sum + per[i];
    }
    if (seq.find(has) != seq.end()) return ;
    ans = (ans + qpow(p, sum)) % mod;
    seq.insert(has);
    for (int l = 1; l <= n; l++) {
        for (int r = l; r <= n; r++) {
            for (int i = l; i <= r; i++) {
                vector<int> tmp; tmp.clear();
                for (int k = l; k <= r; k++) {
                    tmp.push_back(per[k]);
                    per[k] = i;
                }
                dfs();
                for (int k = l; k <= r; k++) {
                    per[k] = tmp[k - l];
                }
            }
        }
    }
}

void solve() {
    cin >> n >> p;
    seq.clear();
    ans = 0;

    // po[n] = 1;
    // for (int i = n - 1; i >= 1; i--) {
    //     po[i] = po[i + 1] * bas;
    // }
    // for (int i = 1; i <= n; i++) {
    //     powsuf[i] = powsuf[i - 1] + po[i];
    // }
    // ull tmp = 0;
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
        per[i] = arr[i];
    //     sum[i] = sum[i - 1] + arr[i];
    //     hassuf[i] = po[i] * arr[i] + hassuf[i - 1];
    //     tmp += (po[i] * arr[i]);
    }
    dfs();
    // ull init = hassuf[n];
    // ull ans = qpow(p, sum[n]);
    // seq.insert(hassuf[n]);
    // for (int l = 1; l <= n; l++) {
    //     for (int r = l; r <= n; r++) {
    //         for (int i = l; i <= r; i++) {
    //             // l ... r turn to i
    //             // sum i l-> r p_i(i - S_i)
    //             ull curval = sum[n] - (sum[r] - sum[l - 1]) + i * (r - l + 1);
    //             ull hasnow = init + i * (powsuf[r] - powsuf[l - 1]) - (hassuf[r] - hassuf[l - 1]);
    //             cout << l << ' ' << r << ' ' << i << ' ' << hasnow << ' ' << curval << ' ' << init << '\n';
    //             if (seq.find(hasnow) == seq.end()) {
    //                 seq.insert(hasnow);
    //                 ans = (ans + qpow(p, curval)) % mod;
    //             }
    //         }   
    //     }
    // }
    cout << ans << '\n';
    
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
    int c, t;
    cin >> c >> t;
    while (t--) solve();
}
