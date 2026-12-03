// 48pts
#include<bits/stdc++.h>
#define int long long
using namespace std;

const int kMaxN = 5e5 + 5;

int c, T, n, q, a[kMaxN], p[kMaxN], vis[kMaxN], sum[kMaxN], val[kMaxN];

void solve() {
    cin >> n >> q;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
        val[i] = max(val[i - 1], a[i] - sum[i - 1]);
    }
    for(int i = 1; i <= n; i++) {
        cin >> p[i];
    }
    while(q--) {
        int atk, pos, tim, d = 0; // 0 right 1 left
        cin >> atk >> pos >> tim;
        if(c >= 15 && c <= 17) {
            int R = upper_bound(p + 1, p + n + 1, tim + pos) - p - 1;
            int tjc = upper_bound(val + 1, val + R + 1, atk) - val - 1;
            cout << atk + sum[tjc] << ' ';
            continue;
        }
        // fill(vis + 1, vis + n + 1, 0);
        int L = lower_bound(p + 1, p + n + 1, pos) - p, R = L;
        // cout << R << ' ' << pos << ' ' << p[R] << '\n';
        if(p[R] - pos > tim) {
            cout << atk << ' ';
            continue;
        }
        --L;
        // cout << L << ' ' << R << '\n';
        vis[L] = vis[R] = 0;
        while(1) {
            // cout << L << ' ' << R << ' ' << a[R] << ' ' << tim << ' ' << d << '\n';
            if(!d) {
                if(R > n) break;
                if(p[R] - pos > tim) break;
                tim -= p[R] - pos;
                pos = p[R];
                if(atk >= a[R]) {
                    atk += a[R];
                    ++R;
                    vis[R] = 0;
                } else {
                    if(vis[L] && vis[R]) {
                        vis[L] = vis[R] = 0;
                        break;
                    }
                    if(pos - p[L] > tim) break;
                    tim -= pos - p[L];
                    vis[R] = 1;
                    pos = p[L];
                    d = 1;
                }
            } else {
                if(!L) break;
                if(pos - p[L] > tim) break;
                tim -= pos - p[L];
                pos = p[L];
                if(atk >= a[L]) {
                    atk += a[L];
                    --L;
                    vis[L] = 0;
                } else {
                    if(vis[L] && vis[R]) {
                        vis[L] = vis[R] = 0;
                        break;
                    }
                    if(p[R] - pos > tim) break;
                    tim -= p[R] - pos;
                    vis[L] = 1;
                    pos = p[R];
                    d = 0;
                }
            }
        }
        cout << atk << ' ';
    }
    cout << '\n';
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    for(cin >> c >> T; T; T--) solve();
    return 0;
}

// ulimit -s 262144 && cd ~/HN-0034/brave && g++ -O2 -std=c++14 -Wall brave.cpp -o brave && time ./brave