#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, n, q;
vector<int> a, x, pre, suf;
vector<vector<int>> st_p, st_s;

int st_p_max(int i, int j) {
    int vali = a[i] - pre[i - 1];
    int valj = a[j] - pre[j - 1];
    return vali > valj ? i : j;
}

int st_s_max(int i, int j) {
    int vali = a[i] - suf[i + 1];
    int valj = a[j] - suf[j + 1];
    return vali > valj ? i : j;
}

int query_p_max(int l, int r) {
    int k = __lg(r - l + 1);
    return st_p_max(st_p[l][k], st_p[r - (1 << k) + 1][k]);
}

int query_s_max(int l, int r) {
    int k = __lg(r - l + 1);
    return st_s_max(st_s[l][k], st_s[r - (1 << k) + 1][k]);
}

bool check(int p, int b, int y, int h) {
    int mx = query_p_max(1, p);
    if (a[mx] - pre[mx - 1] > b) return false;
    if (x[p] - y > h) return false;
    return true;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        a.assign(n + 1, 0);
        pre.assign(n + 1, 0);
        suf.assign(n + 1, 0);
        st_s.assign(n + 1, vector<int>(20, 0));
        st_p.assign(n + 1, vector<int>(20, 0));
        map<int, int> rnk;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            pre[i] = pre[i - 1] + a[i];
            st_p[i][0] = i;
        }
        for (int i = n; i >= 1; i--) {
            suf[i] = suf[i + 1] + a[i];
            st_s[i][0] = i;
        }
        for (int j = 1; j <= 20; j++) {
            for (int i = 1; i + (1 << j) - 1 <= n; i++) {
                st_p[i][j] = st_p_max(st_p[i][j - 1], st_p[i + (1 << (j - 1))][j - 1]);
                st_s[i][j] = st_s_max(st_s[i][j - 1], st_s[i + (1 << (j - 1))][j - 1]);
            }
        }
        x.assign(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
            rnk[x[i]] = i;
        }
        if ((1 <= c && c <= 2) || (4 <= c && c <= 6)) {
            while (q--) {
                int y, b, h;
                cin >> b >> y >> h;
                bool type = true;
                while (h--) {
                    if (type) {
                        y++;
                    } else {
                        y--;
                    }
                    if (rnk.count(y)) {
                        if (b >= a[rnk[y]]) {
                            b += a[rnk[y]];
                        } else {
                            type ^= 1;
                        }
                    }
                }
                cout << b << ' ';
            }
            cout << '\n';
        }
        if (15 <= c && c <= 17) {
            while (q--) {
                int y, b, h;
                cin >> b >> y >> h;
                int l = 1, r = n;
                while (l <= r) {
                    int mid = (l + r) >> 1;
                    if (check(mid, b, y, h)) l = mid + 1;
                    else r = mid - 1;
                }
                // cout << l << ' ' << r << '\n';
                cout << b + pre[r] << ' ';
            }
            cout << '\n';
        }
    }

    return 0;
}

// g++ brave.cpp -o brave -O2 -std=c++14 -Wall && time ./brave