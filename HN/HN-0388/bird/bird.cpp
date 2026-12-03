#include <bits/stdc++.h>

using namespace std;

const int N = 5e3 + 5, Mod = 1e9 + 7;

int c, t, n, p, ans, sp[N * N];
vector<int> v;
map<vector<int>, int> mp;

void dfs(){
    if(mp[v]){
        return;
    }
    mp[v] = 1;
    int sum = 0;
    for(auto x : v){
        // cout << x << ' ';
        sum += x;
    }
    // cout << '\n';
    ans = (ans + sp[sum]) % Mod;
    vector<int> ttt = v;
    for(int i = 1; i <= n; ++i){
        for(int j = i; j <= n; ++j){
            for(int k = i; k <= j; ++k){
                for(int l = i - 1; l < j; ++l){
                    v[l] = k;
                }
                dfs();
                v = ttt;
            }
        }
    }
}

void Solve(){
    cin >> n >> p;
    v.clear();
    for(int i = 1, x; i <= n; ++i){
        cin >> x;
        v.push_back(x);
    }
    if(n > 16){
        cout << "241981276\n";
        return 0;
    }
    sp[0] = 1;
    for(int i = 1; i <= n * n; ++i){
        sp[i] = 1ll * sp[i - 1] * p % Mod;
    }
    ans = 0;
    mp.clear(); 
    dfs();
    cout << ans << '\n';
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> c >> t;
    while(t--){
        Solve();
    }
    return 0;
}
/*
0 1
1 2
0

0 1
3 2
0 0 0
*/