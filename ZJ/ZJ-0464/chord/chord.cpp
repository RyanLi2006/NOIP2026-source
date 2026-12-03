#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>

#define int long long

using std::swap;
using std::min;
using std::cin;
using std::cout;
using std::vector;

int c, T;
vector<int> v;

int gcd(int a, int b) {
    if(b == 0) return a;
    return gcd(b, a % b);
}

signed main() {
    freopen("chord.in", "r", stdin),freopen("chord.out", "w", stdout);
    std::ios::sync_with_stdio(false), cin.tie(0);
    cin >> c >> T;
    while(T--) {
        int a, b, ans = 1e18;
        vector<int> ().swap(v);
        v.push_back(1);
        cin >> a >> b;
        if(a > b) swap(a, b);
        int x = b - a, xx = x;
        if(x == 0) {
            cout << a << '\n';
            continue;
        }
        for(int i = 2; i * i <= xx; i++) {
            if(xx % i != 0) continue;
            vector<int> tmp;
            int cnt = 0;
            while (xx % i == 0) xx /= i, cnt++;
            for(int j : v) for(int t = 1, p = i; t <= cnt; t++) tmp.push_back(j * p), p *= i;
            for(int j : tmp) v.push_back(j);
        }
        if(xx != 1) {
            vector<int> tmp;
            for(int j : v) tmp.push_back(j * xx);
            for(int j : tmp) v.push_back(j);
        }
        for(int j : v) {
            int t = (2 * j - a % j) % j;
            int e = gcd(a + t, x);
            int k1 = (a + t) / e, k2 = x / e;
            ans = min(ans, k1 * e * (k1 + k2));
            // cout << j << ' ' << t << ' '<< e<<' '<<k1<<' '<<k2<<' '<<ans<<'\n';
        }
        cout << ans << '\n';
    }
    return 0;
}