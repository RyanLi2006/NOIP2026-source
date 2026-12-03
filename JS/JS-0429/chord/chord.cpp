#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define il inline
#define rg register
#define gc getchar_unlocked
#define pc putchar_unlocked
using namespace std;
const int N = 10005;
const int INF = 0x7fffffff;

il int read() {
    short f = 1;
    int x = 0;
    char c = gc();
    while (c < '0' || c > '9') {
        if (c == '-') f *= (-1);
        c = gc();
    }
    while (c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + c - '0';
        c = gc();
    }
    return x * f;
}

void wit(int x) {
    if (x == 0) return ;
    wit(x / 10);
    pc(x % 10 + '0');
    return ;
}

void write(int x, bool edl) {
    if (x <= 0) {
        if (x == 0) pc('0');
        else {
            pc('-');
            wit(x * (-1));
        }
    }
    else wit(x);
    if (edl) pc('\n');
    else pc(' ');
}

int c, t, a, b;

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    c = read(); t = read();
    while (t--) {
        a = read(); b = read();
        if (a > b) {
            int t = a;
            a = b;
            b = t;
        }
        int x = b - a;
        if (a == b) {
            write(a, 1);
            continue;
        }
        if (a <= x) {
            int lim = x / a;
            for (int i = lim; i >= 1; i--) {
                if (x % i == 0) {
                    write(b + x / i - a, 1);
                    break;
                }
            }
        }
        else {
            int xx = (a - 1) / x + 1;
            b += (xx * x - a);
            a = xx * x;
            write(a * b / __gcd(a, b), 1);
        }
    }

    return 0;
}






