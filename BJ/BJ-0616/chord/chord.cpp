#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
#define int long long
bool f(int x) {
    for(int i = 2; i <= x / i; ++i)
        if(x % i == 0) return 0;
    return 1;
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    /*
    int x = 398999, y = 1198999, minn = 1e15, minx;
    for(int i = 0; i <= 800000; ++i) {
        int t = (x + i) * (y + i) / __gcd(x + i, y + i);
        if(minn > t) {
            minn = t;
            minx = i;
        }
    }
    cout << minn << ' ' << minx << ' ' << x + minx << ' ' << y + minx << endl;
    */
    // cout << f(1000000000 - 265346523);
    int c, T;
    cin >> c >> T;
    while(T--) {
        int a, b;
        cin >> a >> b;
        if(a < b) swap(a, b);
        if(f(a - b)) {
            cout << 2 * a - 2 * b << '\n';
            continue;
        }
        if(a - b == 1) {
            cout << a * b << '\n';
            continue;
        }
        if(a == b) {
            cout << a << '\n';
            continue;
        }
        if(a - b >= b) {
            int x = 0;
            while(a % b != 0) x++, a++, b++;
            cout << a << '\n';
            continue;
        }
        else {
            cout << a * b / __gcd(a, b) << '\n';
            continue;
        }
    }
    return 0;
}
