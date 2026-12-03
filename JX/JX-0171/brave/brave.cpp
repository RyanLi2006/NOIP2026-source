#include <bits/stdc++.h>

using namespace std;

int c, n, q, y;
long long b, r;
vector<int> a, p;

inline void common() {
    bool right = true;
    vector<bool> vis(n);
    while (r) {
        int pos, idx;
        if (right) {
            idx = upper_bound(p.begin(), p.end(), y) - p.begin();
            while (idx < n && vis[idx]) {
                idx++;
            } if (idx == n) {
                break;
            }
            pos = p[idx];
        } else {
            idx = lower_bound(p.begin(), p.end(), y) - p.begin() - 1;
            while (idx >= 0 && vis[idx]) {
                idx--;
            } if (idx < 0) {
                break;
            }
            pos = p[idx];
        }
        r -= abs(pos - y), y = pos;
        if (r < 0) {
            break;
        }

        int x = a[idx];
        if (b >= x) {
            vis[idx] = true;
            b += x;
        } else {
            right = !right;
        }
    }
    cout << b << " ";
}

inline void specialc() {
    for (int i = 0; i < n; i++) {
        if (p[i] > r || a[i] > b) {
            break;
        }
        b += a[i];
    }
    cout << b << " ";
}

inline void solve() {
    cin >> n >> q;

    a.assign(n, 0);
    p.assign(n, 0);
    for (int& i : a) {
        cin >> i;
    } for (int& i : p) {
        cin >> i;
    }

    while (q--) {
        cin >> b >> y >> r;
        if ((15 <= c && c <= 17) || y < p[0]) {
            specialc();
        } else {
            common();
        }
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int t;
    cin >> c >> t;

    while (t--) {
        solve();
    }

    return 0;
}
