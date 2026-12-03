#include <bits/stdc++.h>
using namespace std;

template <typename T> bool ckmx(T &x, T y){return (x < y) ? (x = y, 1) : 0;}
template <typename T> bool ckmn(T &x, T y){return (x > y) ? (x = y, 1) : 0;}
typedef long long ll;

const int N = 5005, mod = 1e9 + 7;
int cid;
void add(ll &x, ll y){
    x += y;
    if(x >= mod) x -= mod;
}

int n, p;
int a[N];
ll pw[N * N];
set<vector<int> > vis;
queue<vector<int> > q;
void solveb(){
    vis.clear();
    vector<int> ta(n + 1), tmp(n + 1);
    for(int i = 1; i <= n; i++)
        ta[i] = a[i];
    q.push(ta);
    vis.insert(ta);
    while(!q.empty()){
        auto u = q.front();
        q.pop();
        for(int l = 1; l <= n; l++)
            for(int r = l; r <= n; r++)
                for(int x = l; x <= r; x++){
                    tmp = u;
                    for(int i = l; i <= r; i++)
                        tmp[i] = x;
                    if(vis.insert(tmp).second)
                        q.push(tmp);
                }
        // for(int l = 1; l <= n; l++){
        //     tmp = u;
        //     for(int x = l; x <= n; x++){
        //         for(int i = l; i <= x; i++)
        //             tmp[i] = x;
        //         for(int r = x; r <= n; r++){
        //             tmp[r] = x;
        //             if(vis.insert(tmp).second)
        //                 q.push(tmp);
        //         }
        //     }
        // }
    }
    ll ans = 0;
    for(auto u : vis){
        int sum = 0;
        for(auto v : u)
            sum += v;
        add(ans, pw[sum]);
    }
    // cerr << vis.size() << '\n';
    cout << ans << '\n';
}
void solve(){
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
    pw[0] = 1;
    for(int i = 1; i <= n * n; i++)
        pw[i] = pw[i - 1] * p % mod;
    solveb();
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(0);
    int T = 1;
    cin >> cid;
    cin >> T;
    while(T--){
        solve();
    }
    return 0;
}