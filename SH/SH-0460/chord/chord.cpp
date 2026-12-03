// chord

#include <bits/stdc++.h>
using namespace std;
#define i28 __int128
#define int long long

bool mbegin;

inline int Nxt(int x, int y) {
    int k = x / y * y;
    while (k <= x) k += y;
    return k;
}

bool mend;

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);

    int t;
    cin >> t >> t;

    while (t--) {
        int a, b;
        cin >> a >> b;

        int x = abs(a - b); vector<int> fac;
        for (int i = 1; i * i <= x; i++) 
            if (x % i == 0) {
                fac.push_back(i);
                if (i * i != x) fac.push_back(x / i);
            }
        
        sort(fac.begin(), fac.end());

        i28 ans = (i28)a * b / __gcd(a, b);
        for (auto to : fac) {
            i28 p = Nxt(a, to), q = Nxt(b, to);
            ans = min(ans, (i28)p * q / __gcd(p, q));
        }

        cout << (int)ans << endl;
    }

    return 0;
}