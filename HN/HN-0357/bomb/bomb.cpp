#include<bits/stdc++.h>


using namespace std;

void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++) dp[i][j][0][0] = dp[i][j][0][1] = dp[i][j][1][0] = dp[i][j][1][1] = 1e18;
    }
    for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for(int )
}

signed main(){
    cin >> op >> _;
    while(_--) solve();
    return 0;
}