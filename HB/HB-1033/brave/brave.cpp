#include <bits/stdc++.h>
using namespace std;
namespace OIer {
    namespace IO {
        inline int read() {
            int x = 0, f = 1;
            char ch = getchar();
            while (ch < '0' or ch > '9') {
                if (ch == '-') f = -1;
                ch = getchar();
            }
            while (ch >= '0' and ch <= '9') {
                x = x * 10 + (ch - '0');
                ch = getchar();
            }
            return x * f;
        }
        template <typename T>
        inline void write(T x) {
            if (x < 0) putchar('-'), x = -x;
            else if (x > 9) write(x / 10),x %= 10;
            putchar(char(x + '0'));
            return;
        }
        void open(string s,bool in, bool out) {
            string sin = s + ".in", sout = s + ".out";
            if (in) freopen (sin.c_str(), "r", stdin);
            if (out) freopen (sout.c_str(), "w", stdout);
        }
    }
    using namespace IO;
    int c, t;
    int n, q, a[1000100], pos[1000100], book[1000100], atk, pbg, ti;
    void main () {
        c = read(), t = read();
        if (c <= 2 or (c >= 4 and c <= 6)) {
            while(t --> 0) {
                n = read(), q = read();
                for (int i = 1; i <= n; ++i) {
                    a[i] = read();
                }
                for (int i = 1; i <= n; ++i) pos[i] = read();
                while (q --> 0) {
                    memset(book, 0, sizeof book);
                    atk = read(), pbg = read(), ti = read();
                    int tx = 1, tw = 1;
                    for (int i = 1; i < n; ++i) {
                        if (pos[i] <= pbg and pos[i + 1] >= pbg) {
                            tx = i + 1;
                        }
                    }
                    while (ti --> 0) {
                        pbg += tw;
                        if (pbg == pos[tx]) {
                            if (book[tx]) {
                                tx += tw;
                            } else {
                                if (atk >= a[tx]) {
                                    atk += a[tx];
                                    book[tx] = 1;
                                } else {
                                    tw = -tw;
                                }
                                tx += tw;
                            }
                        }
                    }
                    write(atk);
                    printf(" ");
                }
            }
        }
        return void(puts(""));
    }
}
int main () {
    OIer::open("brave", true, true);
    OIer::main();
    return 0;
}