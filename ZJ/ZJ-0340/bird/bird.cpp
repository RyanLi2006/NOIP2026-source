#include <bits/stdc++.h>
using namespace std;
constexpr int N = 7, P = 1e9+7;
#define ll long long
int c, T, n, p, ans; array<int,N> a; map<array<int,N>, bool> mp;
inline int qpow(int x, int y){
    int res = 1; for ( ; y; x=1ll*x*x%P, y/=2) if (y&1) res=1ll*res*x%P; return res;
}
void dfs(array<int,N> b){
    for (int x = 1; x <= n; x++)
        for (int l = 1; l <= x; l++) for (int r = x; r <= n; r++){
            array<int,N> c = b;
            for (int i = l; i <= r; i++) c[i] = x;
            if (!mp.count(c)){
                mp[c] = 1; int sum = 0;
                // for (int i = 1; i <= n; i++) cout << c[i] << " "; cout << "\n";
                for (int i = 1; i <= n; i++) sum = ((ll)sum+c[i])%P;
                // cout << sum << "\n";
                ans = ((ll)ans+qpow(p, sum))%P;
                dfs(c);
            }   
        }
}
signed main(){
    freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> c >> T; while (T--){
        cin >> n >> p; 
        for (int i = 1; i <= n; i++) cin >> a[i];
        ans = 0; mp.clear(); 
        int sum = 0;
        for (int i = 1; i <= n; i++) sum = ((ll)sum+a[i])%P;
        ans = ((ll)ans+qpow(p, sum))%P;
        mp[a] = 1;
        dfs(a); cout << ans << "\n";
    }
    return 0;
}
// g++ -std=c++14 bird.cpp -o bird -O2