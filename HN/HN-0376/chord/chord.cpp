#include<bits/stdc++.h>
#define int long long
using namespace std;
int cid, T, a, b, ans;
int solve(int d){
    // int l = (b + d - 1) / d, r = (a - b) / d;
    // if(l > r) return a * b;
    int k = (b + d - 1) / d, x = k * d - b;
    return k * (a + x);
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int n;
    cin >> cid >> T;
    while(T--){
        cin >> a >> b;
        if(a < b) swap(a, b);
        ans = a * b / __gcd(a, b);
        int lim = a - b;
        for(int d = 1; d * d <= lim; d++){
            if(lim % d == 0){
                ans = min(ans, solve(d));
                if(d * d != lim) ans = min(ans, solve(lim / d));
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
/*
(a + x) * (b + x) / gcd(a + x, b + x)

bushi咋最后一个错了
*/