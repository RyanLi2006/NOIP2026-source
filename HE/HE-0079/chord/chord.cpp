#include <bits/stdc++.h>

using namespace std;

#define int long long

using pii = pair<int, int>; 
using i64 = long long;
using u64 = unsigned long long;

#define fi first
#define se second
#define mkp make_pair

int gcd(int a, int b) {
    return (!b) ? a : gcd(b, a % b); 
}

int lcm(int a, int b) {
    return a * b / gcd(a, b); 
}

int calc(int a, int b, int x) {
    int c = a / x;
    if (a % x != 0) c++;
    int _x = c * x - a;
    return (a + _x) * (b + _x) / x;
}   

void slv() {
    int a, b; cin >> a >> b; 
    if (a == b) {
        cout << a << '\n';
        return; 
    }
    if (a > b) swap(a, b);
    int c = b - a;
    int ans = lcm(a, b);
    for (int i = 1; i * i <= c; ++i) {
        if (c % i == 0) {
            ans = min(ans, calc(a, b, i));
            ans = min(ans, calc(a, b, c / i));
        }
    }
    cout << ans << '\n';
}

signed main(){
    freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int c, T; cin >> c >> T;
    while (T--) slv(); 


    return 0; 
}