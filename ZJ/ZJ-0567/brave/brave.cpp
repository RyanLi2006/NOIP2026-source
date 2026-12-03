#include <iostream>
#include <cstring>
#include <algorithm>
#include <climits>
#include <deque>
#include <queue>
#include <numeric>
#include <vector>
#include <utility>
#include <tuple>
#include <cmath>

using namespace std;
using ll = long long;

constexpr int MAXN = 5e5 + 4;
int x[MAXN];
ll a[MAXN];
// ll aj[MAXN], t[MAXN * 4];

// int getm(int l, int r) {
//     return l + ((r - l) >> 1);
// }

// pair<int, int> getp(int p) {
//     return {p << 1, (p << 1) + 1};
// }

// void build(int p, int l, int r) {
//     if (l == r) {
//         t[p] = l;
//         return;
//     }
//     int mid = getm(l, r);
//     auto [pl, pr] = getp(p);
//     build(pl, l, mid);
//     build(pr, mid + 1, r);
//     t[p] = aj[t[pl]] > aj[t[pr]] ? t[pl] : t[pr];
// }

// int query(int b, int nl, int nr, int p, int l, int r) {
//     if (l >= nl && r <= nr) {
//         return t[p];
//     }
//     int mid = getm(l, r);
//     auto [pl, pr] = getp(p);
//     int q = 0;
//     if (nl <= mid) {
//         q = query(b, nl, nr, pl, l, mid);
//     }
//     if (nr > mid) {
//         int mq = query(b, nl, nr, pr, mid + 1, r);
//         if (aj[mq] > aj[q]) {
//             q = mq;
//         }
//     }
//     return q;
// }

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int C, T, n, q, y;
    ll b, r;
    bool p, pl, pr;
    cin >> C  >> T;
    while(T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
            // a[i] += a[i - 1];
        }
        // for (int i = 1; i <= n; ++i) {
        //     aj[i] = a[i] - 2 * a[i - 1];
        // }
        // build(1, 1, n);
        for (int i = 1; i <= n; ++i) {
            cin >> x[i];
        }
        while (q--) {
        	cin >> b >> y >> r;
        p = pl = pr = true;
        int at = upper_bound(x + 1, x + n + 1, y) - x;
        r -= (x[at] - y);
        while ((pl || pr) && r > 0 && at >= 1 && at <= n) {
            if(p) {
            	pr = false;
                while (at <= n && r >= 0) {
                    if (a[at] == 0) {
                        ++at;
                        continue;
                    }
                    if (b >= a[at]) {
                    	pr = true;
                        b += a[at];
                        a[at] = 0;
                        ++at;
                        r -= (x[at] - x[at - 1]);
                    } else {
                    	break;
					}
                }
            } else {
            	pl = false;
                while (at >= 1 && r >= 0) {
                    if (a[at] == 0) {
                        --at;
                        continue;
                    }
                    if(b >= a[at]) {
                    	pl = true;
                        b += a[at];
                        a[at] = 0;
                        --at;
                        r -= (x[at + 1] - x[at]);
                    } else {
                    	break;
					}
                }
            }
            p = !p;
        }
        cout << b << ' ';
		}
		cout << '\n';
    }
    return 0;
}
/*
from ai to aj:
acc(ai...aj-1) + b >= aj
b >= aj - acc(ai...aj-1)
aj-1 - ai-1 + b >= aj - aj-1
b >= aj - aj-1 - aj-1 + ai-1
b >= (aj - 2aj-1) + (ai-1)
find j make (aj - 2aj-1) > b - ai-1
erfen can do
*/
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/