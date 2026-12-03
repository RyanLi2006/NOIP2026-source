#include <bits/stdc++.h>
#define mu (b / a)
#define mt (b % a)
using namespace std;
namespace OIer {
    namespace IO {
        typedef long long ll;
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
    ll c, t;
    ll a, b;
    int gcd(int x, int y) {
        if (x < y) swap(x, y);
        if (y == 0) return x;
        else return gcd(y, x % y);
    }
    void main () {
        c = read(), t = read();
        while (t --> 0) {
            a = read(), b = read();
            if (a > b) swap(a, b);
            if (a == b) {
                printf("%lld\n", a);
                continue;
            }
            if (a > 2 * (b - a)) {
                printf("%lld\n", a * b / gcd(a, b));
                continue;
            }
            // printf("%lld %lld", a, b);
            do {
                // cout << mu << " " << mt << endl;
                if  (mt % (mu - 1) == 0) {
                    
                    printf("%lld", (b - a) / (mu - 1) * mu);
                    printf("\n");
                    break;
                } else if (b % a == 0) {
                    printf("%lld", b);
                    printf("\n");
                    break;
                } else  
                    a++, b++;
            }while (mt % (mu - 1) == 0);
        }
        return void(puts(""));
    }
}
int main () {
    OIer::open("chord", true, true);
    OIer::main();
    return 0;
}