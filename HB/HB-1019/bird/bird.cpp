#include<bits/stdc++.h>
#define ll long long
#define MOD 1000000007
using namespace std;
int n, p;
int a[5111];
int t[5111];
ll mi (int a, int b){
    ll ans = 1;
    while (b>0){
        if (b%2) ans = ans * a % MOD;
        a = a * a % MOD;
        b = b/2;
    }
    return ans;
}
ll f (int x){
    ll ans = 0;
    if (x == n+1) {
        for (int i = 1; i <= n; ++i){
            ans += a[i];
        }
        return mi (ans, p);
    }
    ans += f (x+1);
    for (int l = 1; l <= x; ++l) {
        for (int r = x; r <= n; ++r) {
            for (int i = l; i <= r; ++i) {
                t[i] = a[i];
                a[i] = x;
            }
            ans += f (x+1);
            for (int i = l; i <= r; ++i) {
                a[i] = t[i];
            }
        }
    }
    return ans;
}
int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen ("bird.in", "r", stdin);
    freopen ("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--){
        cin >> n >> p;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
        }
        cout << f (1) << "\n";
    }


    return 0;
}
