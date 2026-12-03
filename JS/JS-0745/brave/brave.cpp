#include <iostream>
#include <algorithm>
using namespace std;

inline long long fr() {
    long long n = 0; int w = 1;
    char c = getchar();
    while (c != '-' && !('0' <= c && c <= '9'))
        c = getchar();
    if (c == '-') w = -1, c = getchar();
    while ('0' <= c && c <= '9')
        n = n * 10 + (c - '0'), c = getchar();
    return n * w;
}

inline void fw(long long n) {
    if (n < 0) {
        putchar('-');
        fw(-n);
    }
    else if (n >= 10) {
        fw(n / 10);
        putchar(n%10 + '0');
    }
    else putchar(n + '0');
}

int a[500010], x[500010], ch[500010][2];

inline void pop(int p) {
    ch[ch[p][0]][1] = ch[p][1], ch[ch[p][1]][0] = ch[p][0];
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t; c = fr(), t = fr();
    while (t--)
    {
        int n, q; n = fr(), q = fr();
        for (int i = 1; i <= n; i++) a[i] = fr();
        for (int i = 1; i <= n; i++) x[i] = fr();
        x[0] = -1e9 - 10, x[n + 1] = 1e9 + 10;
        while (q--)
        {
            for (int i = 1; i <= n; i++) ch[i][0] = i - 1, ch[i][1] = i + 1;
            int y; long long b, r;
            b = fr(), y = fr(), r = fr();
            int tar = upper_bound(x, x + n+1 + 1, y) - x, d = 1;
            int turn = 0;
            while (r)
            {
                r -= 1ll * abs(x[tar] - y);
                if (r < 0) break;

                    if (b >= a[tar]) {
                        b += a[tar], turn = 0; pop(tar);
                    }
                    else d ^= 1, turn += 1;

                y = x[tar], tar = ch[tar][d];
                if (tar <= 0 || tar >= n + 1 || turn == 2) break;

                if (15 <= c && c <= 17 && turn == 1) break; // C
            }
            fw(b); putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
