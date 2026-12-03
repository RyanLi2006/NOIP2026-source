

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef long double ldb;
#define rep(i, s, t) for(int i = s; i <= t; i++)
#define per(i, s, t) for(int i = t; i >= s; i--)

const ll mod = 998244353;
const int inf = 0x3f3f3f3f;
const ll infll = 0x3f3f3f3f3f3f3f3f;

const int MAXN = 5e5 + 9;

int n, q;
ll a[MAXN];
ll s[MAXN];
ll x[MAXN];
int C, T;
ll minb[MAXN];
ll mint[MAXN];

void Solve () {

    cin >> n >> q;

    rep (i, 1, n) {
        cin >> a[i];

        s[i] = s[i - 1] + a[i];
    }

    rep (i, 1, n) {
        cin >> x[i];
    }

    if (C >= 15 && C <= 17) {
        rep (i, 1, n) {
            minb[i] = max(minb[i - 1], a[i] - s[i - 1]);
            mint[i] = x[i] - x[1];
        }

        while (q--) {
            ll b, y, lim;

            cin >> b >> y >> lim;

            ll idx1 = upper_bound(minb + 1, minb + n + 1, b) - minb - 1;
            ll idx2 = upper_bound(mint + 1, mint + n + 1, lim - x[1] + y) - mint - 1;
            ll res = min(idx1, idx2);

            cout << b + s[res] << ' ';
        }

        cout << '\n';

        return;
    }

    while (q--) {
        ll b, y, lim;

        ll t = 0;
        int L = 0, R = 0; // L表示上一个在左边停住的怪物所在的位置，R表示上一个在右边停住的怪物所在的位置，那么此时b=b0+a[R - 1]-a[L]，初值？
        bool flag1 = 0; // 记录是否停下
        bool flag2 = 1; // 1表示向右

        // 处理L和R的初值
        cin >> b >> y >> lim;

        ll pos = y;

        L = lower_bound(x + 1, x + n + 1, pos) - x - 1; // 第一个<y的坐标？
        R = upper_bound(x + 1, x + n + 1, pos) - x; // 第一个>y的坐标？

        int cnt = 0;

        while (t <= lim) {
            int nxtL = 0, nxtR = n + 1;

            cnt++;

            if (flag2) {
                rep (i, R, n) {
                    if (t + x[i] - pos > lim) {
                        flag1 = 1;
                        break;
                    }

                    if (b >= a[i]) {
                        b += a[i];
                        t += x[i] - pos;
                        pos = x[i];

                        if (i == n) {
                            flag1 = 1;
                            break;
                        }
                    }

                    else {
                        nxtR = i;
                        t += x[i] - pos;
                        pos = x[i];
                        flag2 ^= 1;
                        break;
                    }
                }

                if (R == nxtR && cnt != 1) {
                    break;
                }

                else {
                    R = nxtR;
                }
            }
            
            if (flag1) {
                break;
            }

            if (!flag2) {
                per (i, 1, L) {
                    if (t + pos - x[i] > lim) {
                        flag1 = 1;
                        break;
                    }

                    if (b >= a[i]) {
                        b += a[i];
                        t += pos - x[i];
                        pos = x[i];

                        if (i == 1) {
                            flag1 = 1;
                            break;
                        }
                    }

                    else {
                        t += pos - x[i];
                        pos = x[i];
                        nxtL = i;
                        flag2 ^= 1;
                        break;
                    }
                }

                if (L == nxtL) {
                    break;
                }

                L = nxtL;
            }

            if (flag1) {
                break;
            }
        }

        cout << b << ' ';
    }

    cout << '\n';

}

int main () {

    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cout << fixed << setprecision(15);

    cin >> C >> T;

    while (T--) {
        Solve();
    }

    return 0;

}