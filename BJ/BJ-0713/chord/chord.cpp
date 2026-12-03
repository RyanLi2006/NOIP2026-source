#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a, int b){
    return (a % b == 0 ? b : gcd(b, a % b));
}
int lcm(int a, int b){
    return a * b / gcd(a, b);
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t;
    while (t--){
        int a, b; cin >> a >> b;
        if (a < b) swap(a, b);
        int c = a - b;
        if (c == 0) cout << b << '\n';
        else if (c < b){
            int x = c - b % c;
            if (b % c == 0) x = 0;
            cout << lcm(a + x, b + x) << '\n';
        }
        else{
            int ans = LONG_LONG_MAX;
            for (int i = 1; i * i <= c; i++){
                if (c % i != 0) continue;
                if (c / i >= b) ans = min(ans, c / i);
                if (i >= b) ans = min(ans, i);
            }
            int x = ans - b;
            cout << lcm(a + x, b + x) << '\n';
        }
    }
    return 0;
}
