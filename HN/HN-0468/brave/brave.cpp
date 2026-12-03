#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5;

void read(int &x) {
    int res, xx;
    res = 1, xx = 0;
    char c = getchar();
    while (c != '-' && (c < '0' || c > '9')) c = getchar();
    if (c == '-') res = -1, c = getchar();
    while (c >= '0' && c <= '9') {
        xx = xx * 10 + c - '0';
        c = getchar();
    }
    x = xx * res;
}


char res[50];
void write(int x, bool flag) {
    if (x == 0) {
        putchar('0');
        if (flag) puts("");
        else putchar(' ');
        return ;
    }
    bool flag2 = false;
    if (x < 0) x = -x, flag2 = true;
    int cnt = 0;
    while (x) {
        res[++ cnt] = x % 10 + '0';
        x /= 10;
    }
    if (flag2) res[++ cnt] = '-';
    for (int i = cnt; i >= 1; i --) putchar(res[i]);
    if (flag) puts("");
    else putchar(' ');
}

int c, t;
int n, m;
int b, y, r;

int a[N], x[N];
int sum[N];

void solve() {
    read(n), read(m);
    for (int i = 1; i <= n; i++) read(a[i]);
    for (int i = 1; i <= n; i++) read(x[i]);
    for (int i = 1; i <= m; i++) {
        read(b), read(y), read(r);
        if (y > x[n]) {
            write(b, 0);
            continue;
        }
        int idx = upper_bound(x + 1, x + n + 1, y) - x;
        int tmp = x[idx] - y;
        if (tmp >= r) {
            if (tmp == r) {
                if (a[idx] <= b) write(b + a[idx], 0);
                else write(b, 0);
            } else {
                write(b, 0);
            }
            continue;
        }

        int ll, rr;
        ll = idx - 1, rr = idx;
        int ans = 0;

        bool flag = false;
        int tmp11, tmp22;
        tmp11 = tmp22 = -2;
        while (true) {
            if (tmp11 == tmp22 && tmp22 == b) break;
            tmp11 = tmp22, tmp22 = b;

            if (flag == false) {
                if (rr == n + 1) break;
                if (r >= x[rr] - y) {
                    if (r == x[rr] - y) {
                        if (b >= a[rr]) b += a[rr];
                        break;
                    }
                    r -= (x[rr] - y);
                    y = x[rr];
                    if (b >= a[rr]) {
                        b += a[rr];
                        rr = rr + 1;
                    } else {
                        flag = true;
                    }
                } else break;
            } else {
                if(ll == 0) break;
                if (r >= y - x[ll]) {
                    if (r == y - x[ll]) {
                        if (b >= a[ll]) b += a[ll];
                        break;
                    }
                    r -= (y - x[ll]);
                    y = x[ll];
                    if (b >= a[ll]) {
                        b += a[ll];
                        ll = ll - 1;
                    } else {
                        flag = false;
                    }
                } else break;
            }
        }

        write(b, 0);
    }
    puts("");
}


signed main () {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t --) solve();
    return 0;
}
