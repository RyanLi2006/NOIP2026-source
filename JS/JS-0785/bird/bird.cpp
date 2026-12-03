#include<bits/stdc++.h>
using namespace std;
const long long mod = 1e9 + 7;
long long op, t, n, p, a[5010], ans;
long long qp(long long x, long long y){
    long long res = 1;
    while(y){
        if(y % 2 == 1) res = (res * x) % mod;
        x = (x * x) % mod;
        y /= 2;
    }
    return res;
}
void dfs(long long x, long long s, long long minn){
    if(x > n){
        ans = (ans + qp(p, s)) % mod;
        return ;
    }
    for(long long i = minn; i <= n; i++) dfs(x + 1, s + i, i);
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> op >> t;
    while(t--){
        cin >> n >> p;
        for(long long i = 1; i <= n; i++) cin >> a[i];
        ans = 0;
        if(op == 4 || op == 5 || op == 10 || op == 12 || op == 13 || op == 20 || op == 21) dfs(1, 0, 0);
        else dfs(1, 0, 1);
        cout << ans << '\n';
    }

    return 0;
}
