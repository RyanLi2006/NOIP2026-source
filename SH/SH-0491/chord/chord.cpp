#include <fstream>
#include <utility>
using namespace std;
using i64 = long long;
ifstream fin("chord.in");
ofstream fout("chord.out");
i64 gcd(i64 a, i64 b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}
i64 lcm(i64 a, i64 b) {return a * b / gcd(a, b);}
int main() {
    int c, t;
    fin >> c >> t;
    while (t--) {
        i64 a, b;
        fin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b) {
            fout << a << '\n';
            continue;
        }
        if (b % a == 0) {
            fout << b << '\n';
            continue;
        }
        if (b - a == 1) {
            fout << a * b << '\n';
            continue;
        }
        i64 ans = lcm(a, b);
        if (a > b / 2) {
            i64 diff = b - a;
            if (diff >= 1e4) {
                for (i64 num = diff; num <= 1.1e9; num += diff)
                    if (num >= a) {
                        i64 x = num - a;
                        ans = min(ans, lcm(a + x, b + x));
                    }
            } else
                for (i64 x = 1; x <= b - a; ++x) ans = min(ans, lcm(a + x, b + x));
            fout << ans << '\n';
            continue;
        }
        i64 diff = b - a, num = 1;
        while (num * num <= diff) ++num;
        while (num) {
            if (diff % num) {
                --num;
                continue;
            }
            if ((diff / num) >= a) {
                i64 val = diff / num;
                ans = min(ans, b + val - a);
            }
            --num;
        }
        fout << ans << '\n';
    }
    return 0;
}
