#include <cstring>
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
#include <functional>

namespace std {
    class Read {
        public:
        template<typename T>
        inline Read & operator >> (T & x) {
            T sum = 0, opt = 1;
            char ch = getchar();
            while(!isdigit(ch)) opt = (ch == '-') ? -1 : 1, ch = getchar();
            while( isdigit(ch)) sum = (sum << 1) + (sum << 3) + (ch ^ 48), ch = getchar();
            x = sum * opt; return *this;
        }
    };
}
#define int long long
#define all(a) a.begin(), a.end()
#define endl "\n"
#define IO(x) freopen(x ".in", "r", stdin), freopen(x ".out", "w", stdout);

using namespace std; Read fin;

const int INF = 0x3f3f3f3f3f3f3f3f;

signed main() {
    #ifndef ONLINE_JUDGE
    IO("chord");
    #endif

    int c, T; fin >> c >> T;

    function<int(int, int)> gcd = [&](int a, int b) -> int {
        return b ? gcd(b, a % b) : a;
    };

    while(T -- ) {
        int a, b; fin >> a >> b;
        int res = a * b / gcd(a, b);

        if (a < b) swap(a, b);
        if (a == b) {
            cout << a << endl;
            continue;
        }

        for (int g = 1; g * g <= a - b; g ++ ) {
            if ((a - b) % g) continue;
            int t = (a - b) / g;
            int k = b / g + 1;

            res = min(res, k * (k * g + a - b));

            // cout << g << " " << t << " " << k << " " << k * (k * g + a - b) << endl;

            int gg = g;
            g = (a - b) / g;

            t = (a - b) / g;
            k = b / g + 1;

            res = min(res, k * (k * g + a - b));

            // cout << g << " " << t << " " << k << " " << k * (k * g + a - b) << endl;

            g = gg;
        }

        cout << res << endl;
    }
}