#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXX = 5e3 + 5, M = 1e9 + 7;

int op, _, ans, a[MAXX], n, p;
map<int, int> mp;

int qpow(int a, int b){
    int res = 1;
    while(b){
        if(b & 1) res = res * a % M;
        b /= 2; a = a * a % M;
    } return res;
}

void dfs(){
    int tmp = 0;
    for(int i = 1; i <= n; i++) tmp = tmp * (n + 1) + a[i];
    // for(int i = 1; i <= n; i++) cout << a[i] << " || "; cout << '\n';
    if(mp[tmp]) return; mp[tmp] = 1;
    int num[7];
    for(int i = 1; i <= n; i++) num[i] = a[i];
    for(int l = 1; l <= n; l++){
        for(int r = 1; r <= n; r++){
            for(int k = l; k <= r; k++){
                for(int i = 1; i <= n; i++) a[i] = num[i];
                for(int i = l; i <= r; i++) a[i] = k; dfs();
            }
        }
    } int sum = 0;
    for(int i = 1; i <= n; i++) sum = (sum + num[i]) % M;
    ans = (ans + qpow(p, sum)) % M;
}

void solve(){
    cin >> n >> p; mp.clear(), ans = 0;
    for(int i = 1; i <= n; i++) cin >> a[i];
    if(n <= 6) dfs();
    else{

    } cout << ans << '\n';
}

signed main(){
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> op >> _;
    while(_--) solve();
    return 0;
}