#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int N = 5e5 + 5, LG = 25;

ll a[N], pre[N], apre[N], asuf[N];
ll stp[LG][N], sts[LG][N];
int x[N], lg[N];

int n, q;

ll qry(ll st[LG][N], int l, int r) {
    int len = lg[r - l + 1];
    return max(st[len][l], st[len][r - (1 << len) + 1]);
}
int findr(int s, ll b) {
    int l = s + 1, r = n, ans = s;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (b - pre[s] >= qry(stp, s + 1, mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return ans;
}
int findl(int s, ll b) {
    int l = 1, r = s - 1, ans = s;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (b + pre[s - 1] >= qry(sts, mid, s - 1)) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        for (int i = 1; i <= n; i++) {
            pre[i] = pre[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++) {
            apre[i] = a[i] - pre[i - 1];
        }
        for (int i = 1; i <= n; i++) {
            asuf[i] = a[i] + pre[i];
        }
        for (int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
        for (int i = 1; i <= n; i++) {
            stp[0][i] = apre[i];
            sts[0][i] = asuf[i];
        }
        for (int i = 1; (1 << i) <= n; i++) {
            for (int j = 1; j + (1 << i) <= n; j++) {
                stp[i][j] = max(stp[i - 1][j], stp[i - 1][j + (1 << (i - 1))]);
                sts[i][j] = max(sts[i - 1][j], sts[i - 1][j + (1 << (i - 1))]);
            }
        }
        while (q--) {
            ll b, t;
            int y;
            cin >> b >> y >> t;
            int fst = lower_bound(x + 1, x + n + 1, y) - x, l = fst;
            int r = l - 1;
            int cnt = 0;
            while (1) {
                int s = 0;
                if (cnt == 0 && r == fst - 1) {
                    s = y;
                } else {
                    s = x[l - 1];
                }
                int mxr = findr(r, b);
                if (mxr == n) {
                    if (x[mxr] <= s + t) {
                        b += pre[n] - pre[r];
                    } else {
                        int nxtr = upper_bound(x + r + 1, x + mxr + 1, s + t) - x - 1;
                        b += pre[nxtr] - pre[r];
                    }
                    break;
                } else if (s + t < x[r + 1]) {
                    break;
                } else if (x[mxr + 1] > s + t) {
                    int nxtr = upper_bound(x + r + 1, x + mxr + 1, s + t) - x - 1;
                    b += pre[nxtr] - pre[r];
                    break;
                }
                t -= x[mxr + 1] - s;
                b += pre[mxr] - pre[r];
                r = mxr;
                s = x[r + 1];
                int mxl = findl(l, b);
                if (mxl == l) break;
                if (mxl == 1) {
                    if (x[mxl] >= s - t) {
                        b += pre[l - 1];
                    } else {
                        int nxtl = lower_bound(x + mxl, x + l + 1, s - t) - x;
                        b += pre[l - 1] - pre[nxtl];
                    }
                    break;
                } else if (s - t > x[l - 1]) {
                    break;
                } else {
                    int nxtl = lower_bound(x + mxl, x + l + 1, s - t) - x;
                    b += pre[l - 1] - pre[nxtl];
                    break;
                }
                t -= s - x[mxl - 1];
                b += pre[l - 1] - pre[mxl - 1];
                l = mxl;
                cnt++;
            }
            cout << b;
            if (q) cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}
/*
Oh no. T2 is so difficult. Is "difficult" a correct spelling?
I'm so vegetable in English.
*/
