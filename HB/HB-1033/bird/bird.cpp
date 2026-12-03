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
    void main () {
        return void(puts(""));
    }
}
int main () {
    OIer::open("bird", true, true);
    OIer::main();
    return 0;
}

