#include <bits/stdc++.h>
#define rep(i, a, b) for(int i = a; i <= b; ++i)
#define rep_(i, a, b) for(int i = a; i >= b; --i)
#define m_p make_pair
#define pb push_back
#define ll long long
#define int long long
using namespace std;
const int N = 5e5 + 5;
int n, q, b, y, r, a[N], x[N], sum[N];
unordered_map<int, int> mp;
vector<pair<int, int>> rec;
void solve() {
    mp.clear();
    cin >> n >> q;
    rep(i, 1, n) {
        cin >> a[i];
        sum[i] = sum[i - 1] + x[i];
    }
    rep(i, 1, n) {
        cin >> x[i];
        mp[x[i]] = a[i];
    }
    if(n >= (int)5e4) {
        while(q--) {
            cin >> b >> y >> r;
            int pos = lower_bound(x + 1, x + n + 1, y) - x;
            cout << sum[n] - sum[pos - 1] + b << ' ';
        }
        cout << '\n';
        return;
    }
    int rrec = 0, lrec = 0;
    while(q--) {
        cin >> b >> y >> r;
        rrec = 0, lrec = 0;
        int dir = 1;
        rec.clear();
        rep(i, 1, r) {
            y += dir;
            if(mp[y]) {
                if(mp[y] <= b) {
                    b += mp[y];
                    rec.pb(m_p(y, mp[y]));
                    mp[y] = 0;
                } else {
                    if(dir > 0) {
                        rrec = mp[y];
                    } else {
                        lrec = mp[y];
                    }
                    dir = -dir;
                }
            }
            if(dir > 0 && rrec > b) {
                break;
            } 
            if(dir < 0 && lrec > b) {
                break;
            }
        }
        for(auto now : rec) {
            mp[now.first] = now.second;
        }
        cout << b << ' ';
    }
    cout << '\n';
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--) {
        solve();
    }
    return 0;
}

