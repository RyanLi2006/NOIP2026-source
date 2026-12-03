#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, p, a[5005], mod = 1e9 + 7, ans;
int ksm(int a, int b){
    int sum = 1;
    while (b){
        if (b & 1) sum = sum * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return sum;
}
void dfs(int x, int s, int l){
    if (x > n){
        //cout << s << endl;
        ans = (ans + ksm(p, s)) % mod;
        return ;
    }
    else {
        for (int i = 1; i <= n; i ++){
            if (i == a[x-1] && l == a[x]) continue;
            dfs(x + 1, s + i, i);
        }
    }
    if (a[x] == 0) dfs(x + 1, s, 0);
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t --){
        cin >> n >> p;
        if (p == 1){
            ans = ksm(n, n);
        //   cout << ans << endl;
            for (int i = 1; i <= n; i ++){
                cin >> a[i];
                if (a[i] != 0){
                    ans = (ans + mod - ksm(n - 1, n - 1)) % mod;
                }
            }
        }
        else {
            for (int i = 1; i <= n; i ++){
                cin >> a[i];
            }
            dfs(1, 0, -1);
        }
        cout << ans << endl;
        ans = 0;
    }

    return 0;
}
