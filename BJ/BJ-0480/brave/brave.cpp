#include <bits/stdc++.h>
using namespace std;

const int N = int(5e5) + 10, M = 21;

int a[N], p[N];
long long sum[N], st[M][N], st2[M][N];
char buf[1 << 23], *p1, *p2;

#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 23, stdin)), *(p1++))
long long Query(int x, int y) {
    int k = __lg(y - x + 1);
    return max(st[k][x], st[k][y - (1 << k) + 1]);
}
long long Query2(int x, int y) {
    int k = __lg(y - x + 1);
    return max(st2[k][x], st2[k][y - (1 << k) + 1]);
}
long long Read() {
    int f = 1;
    //cout << "ok" << endl;
    char ch = gc();
    //cout << ch << flush;
    while (ch != '-' && (ch < '0' || ch > '9')) ch = gc();
    if (ch == '-') {
        f = -1;
        ch = gc();
    }
    long long now = 0;
    while (ch >= '0' && ch <= '9') {
        now = now * 10 + (ch ^ '0');
        ch = gc();
    }
    //cout << now * f << endl;
    return now * f;
}
void Solve() {
    int n = Read();
    int q = Read();
    //cout << n << ' ' << q << endl;
    for (int i = 1; i <= n; i++) {
        a[i] = Read();
        sum[i] = sum[i - 1] + a[i];
        st[0][i] = a[i] - sum[i - 1];
        st2[0][i] = a[i] + sum[i];
    }
    for (int j = 1; j <= __lg(n); j++) {
        for (int i = 1; i + (1 << j) - 1 <= n; i++) {
            st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
            st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << (j - 1))]);
        }
    }
    //cout << "ok"<< endl;
    for (int i = 1; i <= n; i++) p[i] = Read();
    while (q--) {
        int y;
        long long b, c;
        b = Read();
        y = Read();
        c = Read();
        int u = lower_bound(p + 1, p + n + 1, y) - p;
        int l = u, r = n, best = n + 1;
        while (l <= r) {
            int mid = l + r >> 1;
            if (c < p[mid] - y || Query(u, mid) > b - sum[u - 1]) {
                best = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        b += sum[best - 1] - sum[u - 1];
        if (best == n + 1 || c < p[best] - y) {
            cout << b << ' ';
            continue;
        }
        c -= (p[best] - y);
        //cout << c << " stage 1 end" << endl;
        int o = 1, nowl = u - 1, nowr = best;
        while (true) {
            if (o) {
                l = 1;
                r = nowl;
                best = 0;
                while (l <= r) {
                    int mid = l + r >> 1;
                    if (c < p[nowr] - p[mid] || Query2(mid, nowl) > b + sum[nowl]) {
                        best = mid;
                        l = mid + 1;
                    } else {
                        r = mid - 1;
                    }
                }
                b += sum[nowl] - sum[best];
                if (best == 0 || best == nowl || c < p[nowr] - p[best]) {
                    cout << b << ' ';
                    break;
                }
                c -= (p[nowr] - p[best]);
                nowl = best;
            } else {
                l = nowr;
                r = n;
                best = n + 1;
                while (l <= r) {
                    int mid = l + r >> 1;
                    if (c < p[mid] - p[nowl] || Query(nowr, mid) > b - sum[nowr - 1]) {
                        best = mid;
                        r = mid - 1;
                    } else {
                        l = mid + 1;
                    }
                }
                b += sum[best - 1] - sum[nowr - 1];
                if (best == n + 1 || best == nowr || c < p[best] - p[nowl]) {
                    cout << b << ' ';
                    break;
                }
                c -= (p[best] - p[nowl]);
                nowr = best;
            }
            o ^= 1;
        }
    }
    cout << '\n';
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int t = Read();
    t = Read();
    while (t--) Solve();

    return 0;
}