#include <bits/stdc++.h>
using namespace std;
#define zyf freopen("brave.in","r",stdin);
#define xyh freopen("brave.out","w",stdout);
int n, q, a[600005];
int c, t, x[600005];
inline int read() {
    int x = 0; char ch = getchar();
    while (ch < '0' || ch > '9') {ch = getchar_unlocked();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - 48; ch = getchar_unlocked();}
    return x;
}
int main() {
    zyf
    xyh
    c = read(), t = read();
    while (t--) {
        n = read(), q = read();
        int maxn = 0;
        memset(a, 0, sizeof(a));
        memset(x, 0, sizeof(0));
        for (int i = 1; i <= n; i++) {
            a[i] = read();
        }
        for (int i = 1; i <= n; i++) {
            x[i] = read();
            maxn = max(maxn, x[i]);
        }
        for (int j = 1; j <= q; j++) {
            int b = read(), y = read(), r = read();
            if (y > maxn) {
                cout << b << ' ';
                continue;
            }
            int l = -1;
            int p = -1;
            for (int i = 1; i <= n; i++) {
                if (y < x[1]) {
                    l = p = 1;
                    break;
                }
                if (y > x[n]) {
                    l = p = n;
                    break;
                }
                if (x[i] > y && p == -1) {
                    p = i;
                }
                if (x[i] < y && x[i + 1] >= y && l == -1) {
                    l = i;
                }
                if (p != -1 && l != -1)
                    break;
            }
            int ql = l, qr = p;
            // cout << "A" << ' ' << ql << ' ' << qr << '\n';
            bool flag = 0;
            while (r > 0 && ql > 0 && qr <= n) {
                if (flag == 0) {
                    if (x[qr] - y <= r) {
                        if (a[qr] <= b) {
                            r -= (abs(x[qr]) - y);
                            b += a[qr];
                            y +=(abs(x[qr]) - y);
                            qr++;
                        }
                        else {
                            r -= (abs(x[qr]) - y);
                            y += (abs(x[qr]) - y);
                            flag = 1;
                        }
                    }
                    else {
                        break;
                    }
                }
                else {
                    if (y - x[ql] <= r) {
                        if (a[ql] <= b) {
                            r -= (y - abs(x[ql]));
                            b += a[ql];
                            y -= (y - abs(x[ql]));
                            ql--;
                        }
                        else {
                            r -= (y - abs(x[ql]));
                            y -= (y - abs(x[ql]));
                            flag = 0;
                        }
                    }
                    else {
                        break;
                    }
                }
            }
            cout << b << ' ';
        }
        
        cout << '\n';
    }
    return 0;
}