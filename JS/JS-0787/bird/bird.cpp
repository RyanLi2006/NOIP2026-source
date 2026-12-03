#include <bits/stdc++.h>
#define int long long

using namespace std;
const int MOD = 1e9 + 10;

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;

    while (t--){
        int n, p;
        cin >> n >> p;
        vector<int> a(n);
        for (int i = 0; i < n; ++i){
            cin >> a[i];
        }
        int sum = 0;
        for (int i = 1; i <= n; ++i){
            sum += a[i - 1] * ((i-1)*(i-1) + (n-i+1)*(n-i+1));
            sum %= MOD;
            sum += i * ((n-i+1)*(n-i)/2 + (i-1)*i/2 - 1);
            sum %= MOD;
        }
        int ans = p * sum % MOD;
        cout << ans << endl;
    }
    return 0;
}