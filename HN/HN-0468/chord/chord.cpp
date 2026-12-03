#include <bits/stdc++.h>
#define int long long

using namespace std;

int c, t;
int a, b;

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


void solve() {
    //cin >> a >> b;
    read(a), read(b);
    if (b > a) swap(a, b);
    int c = a - b;
    if (c == 1) {
        write(a * b, 1);
        return ;
    }
    if (a == b) {
        write(a, 1);
        return ;
    }

    int k = sqrt(c);
    while ((k + 1) * (k + 1) <= c) k ++;
    while (k * k > c) k --;
    int w = __gcd(a, b);
    int ans = a * b / w;
    for (int i = 1; i <= k; i++) {
        if (c % i == 0) {
            if (c / i % i != 0) {
                int w = (a - 1) / i + 1;
                int aa = w * i, bb = aa - a + b;
                ans = min(ans, aa * bb / i);
            }
            if (i * i != c) {
                int ii = c / i;
                int w = (a - 1) / ii + 1;
                int aa = w * ii, bb = aa - a + b;
                ans = min(ans, aa * bb / ii);
            }
        }
    }
    write(ans, 1);
}

signed main () {
    //cout << 512 * 1024 << endl;
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    //cin >> c >> t;
    read(c), read(t);
    while (t --) {
        solve();
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


*/
