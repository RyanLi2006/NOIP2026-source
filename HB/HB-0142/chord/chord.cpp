#include<bits/stdc++.h>
using namespace std;
#define int long long 

int C, T;
int a, b;
int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while(T--) {
        cin >> a >> b;
        if(a > b) swap(a, b);
        int d = b - a;
        if(d == 0) {
            cout << b << '\n';
            continue;
        }
        if(d == 1) {
            cout << a * b / gcd(a, b) << '\n';
            continue;
        }
        if(C <= 18 && C >= 16) {
            int xl = a, xr = (a / d) * d + d;
            cout << min(xl * (xl + d), xr * (xr + d) / gcd(xr, xr + d)) << '\n';
            continue;
        }
        if(d <= 10000) {
            int xl = a;
            int xr = (a / d) * d + d;
            int ans = 8e18;
            for (int i = xl; i <= xr; ++i) {
                ans = min(ans, i * (i + d) / gcd(i, i + d));
            }
            cout << ans << '\n';
            continue;
        }
        int xl = a;
        int xr = (a / d) * d + d;
        int ans = 8e18;
        vector<int> vec;
        for (int i = 1; i * i <= d; ++i) {
            if(d % i == 0) {
                vec.push_back(i);
                vec.push_back(d / i);
            }
        }
        int len = vec.size();
        for (int i = 0; i < len; ++i) {
            if(vec[i] + a / d * d < a) continue;
            int ll = (vec[i] + a / d * d);
            int rr = (vec[i] + a / d * d + d);
            ans = min(ans, ll * rr / gcd(ll, rr));
        }
        cout << ans << '\n';
        // int x = d - (a - (a / d) * d);
        // cout << ((a + x) * (b + x) / d) << '\n';
    }
    return 0;
}