#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b, c, ans;
int gcd(int a, int b){
    if (a % b == 0) return b;
    return gcd(b, a % b);
}
int lcm(int a, int b){
    return a / gcd(a, b) * b;
}
void fun(int n){ // (b+x)%n==0
    int x = (n - b % n) % n;
    ans = min(ans, lcm(a + x, b + x));
}
void solve(){
    cin >> a >> b;
    if (a < b) swap(a, b);
    c = a - b;
    ans = lcm(a, b);
    for (int i = 1;i * i <= c;i++){
        if (c % i == 0){
            fun(i);
            if (i * i != c) fun(c / i);
        }
    }
    cout << ans << endl;
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T--) solve();
}
