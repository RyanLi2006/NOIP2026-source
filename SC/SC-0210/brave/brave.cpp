#include <cstdio>
#include <cstring>
#include <climits>
#include <cctype>
#include <cmath>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <set>
#include <utility>
#include <queue>
#include <iostream>
#define FILENAME "brave"

using i64 = long long;
const int MAXN = 500024;
const i64 INF = 0x3f3f3f3f3f3f3ffll;

int n, q;
int a[MAXN], x[MAXN], nxt[MAXN], prv[MAXN];
i64 s[MAXN];
int y;
i64 b, r;

inline i64 RT(int x) {
    return a[x] - s[x - 1];
}
inline i64 LT(int x) {
    return a[x] + s[x];
}

#define currere(pos) r -= std::abs((pos) - wh); wh = (pos);

i64 query() {
    std::cin >> b >> y >> r;
    int R = std::upper_bound(x + 1, x + n + 1, y) - x, L = R - 1;
    int QR = R, QL = L;
    i64 pw = b, wh = y;
    bool blocked = false, right = true;
    // printf("R = %d\n", R);
    while (r > 0) {
        // printf("GO %d  atk = %lld  time = %lld  where = %lld  killrange = (%d, %d)  Q = (%d, %d)\n", (signed)right,pw,r, wh,L,R,QL, QR);
        if (right) {
            if (R > n) return pw;
            if (wh + r < x[R]) return pw;

            if (a[R] > pw) {
                if (blocked) {
                    return pw;
                }
                blocked = true;
                right = false;
                currere(x[R]);
                continue;
            }
            pw += a[R];
            currere(x[R]);
            blocked = false;

            if (R + 1 > n) return pw;

            while (nxt[QR] != 0 && nxt[QR] <= R) {
                QR = nxt[QR];
            }

            i64 fin = wh + r;
            int pos = std::upper_bound(x + 1, x + n + 1, fin) - x - 1;
            pos = std::max(pos, R);
            // printf("POS = %lld\n", pos);
            while (r > 0 && right) {
                int go = nxt[QR];
                if (go == 0) {
                    r = 0;
                    pw += s[pos] - s[R];
                } else if (pos < go) {
                    r = 0;
                    pw += s[pos] - s[R];
                } else if (RT(go) > pw - s[R]) {
                    currere(x[go]);
                    pw += s[go - 1] - s[R];
                    right = false;
                    R = go - 1;
                } else {
                    currere(x[go]);
                    pw += s[go] - s[R];
                    QR = nxt[QR];
                    R = go;
                }
            }

            ++R; // R is the right most that hasn't been conquered yet
            
        } else {
            if (L <= 0) return pw;
            if (wh - r > x[L]) return pw;

            if (a[L] > pw) {
                if (blocked) {
                    return pw;
                }
                blocked = true;
                right = true;
                currere(x[L]);
                continue;
            }
            currere(x[L]);
            pw += a[L];
            blocked = false;

            if (L - 1 <= 0) return pw;

            while (prv[QL] != 0 && prv[QL] >= L) {
                QL = prv[QL];
            }

            i64 fin = wh - r;
            int pos = std::upper_bound(x + 1, x + n + 1, fin) - x;
            if (pos > 1 && x[pos - 1] >= fin) pos = pos - 1;
            pos = std::min(pos, L);
            // printf("POS = %d\n", pos);
            while (r > 0 && !right) {
                int go = prv[QL];
                // printf("go = %d by QL = %d\n", go, QL);
                if (go == 0) {
                    r = 0;
                    pw += s[L - 1] - s[pos - 1];
                } else if (pos > go) {
                    r = 0;
                    pw += s[L - 1] - s[pos - 1];
                } else if (LT(go) > pw + s[L - 1]) {
                    currere(x[go]);
                    pw += s[L - 1] - s[go];
                    right = true;
                    L = go + 1;
                } else {
                    currere(x[go]);
                    pw += s[L - 1] - s[go - 1];
                    QL = prv[QL];
                    L = go;
                }
            }

            --L;
        }
    }
    return pw;
}

void solve() {
    std::cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        std::cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        std::cin >> x[i];
    }
    for (int i = 1; i <= n; ++i) {
        s[i] = s[i - 1] + (i64) a[i];
    }
    s[n + 1] = s[n];
    std::vector<int> stk;
    for (int i = 1; i <= n; ++i) {
        while (!stk.empty() && RT(stk.back()) <= RT(i)) {
            nxt[stk.back()] = i;
            stk.pop_back();
        }
        stk.push_back(i);
    }
    while (!stk.empty()) {
        nxt[stk.back()] = 0;
        stk.pop_back();
    }
    stk.clear();
    for (int i = n; i > 0; --i) {
        while (!stk.empty() && LT(stk.back()) <= LT(i)) {
            prv[stk.back()] = i;
            stk.pop_back();
        }
        stk.push_back(i);
    }
    while (!stk.empty()) {
        prv[stk.back()] = 0;
        stk.pop_back();
    }
    for (int Q = 0; Q < q; ++Q) {
        
        i64 ans = query();

        if (Q) std::cout << ' ';
        std::cout << ans;
    }
    std::cout << '\n';
}

signed main() {
    freopen(FILENAME ".in", "r", stdin);
    freopen(FILENAME ".out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int c, t;
    std::cin >> c >> t;
    while (t--) {
        solve();
    }

    std::cout.flush();
    fclose(stdin);
    fclose(stdout);
    return 0;
}