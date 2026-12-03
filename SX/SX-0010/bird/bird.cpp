// I am too vegetable.
#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/hash_policy.hpp>

using namespace std;

using LL = long long;
using i128 = __int128;

inline int read(){
    int x = 0; bool f = 1; char ch = getchar();
    while(ch < '0' || ch > '9') { if(ch == '-') f = 0; ch = getchar(); }
    while(ch >= '0' && ch <= '9') x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
    return (f ? x : -x);
}

void _main();

int main(){
    freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
    int c = read(), t = read();
    while(t --) _main();
    return 0;
}

const int N = 201;
const LL Mod = 1e9 + 7;

int a[N];
int n, p;
LL ans = 0;
map<vector<int>, bool> vis;

inline LL qp(LL x, LL y){
    LL res = 1;
    while(y){
        if(y & 1) (res *= x) %= Mod;
        (x *= x) %= Mod, y >>= 1;
    }
    return res;
}

void calc(vector<int> v){
    LL s = 0;
    for(int i = 1; i <= n; i ++) s += v[i - 1];
    (ans += qp(p, s)) %= Mod;
}

void dfs(vector<int> v){
    if(vis[v]) return ;
    vis[v] = 1;
    calc(v);
    for(int l = 1; l <= n; l ++){
        for(int r = l; r <= n; r ++){
            for(int k = l; k <= r; k ++){
                auto kkk = v;
                for(int i = l - 1; i < r; i ++) v[i] = k;
                dfs(v);
                v = kkk;
            }
        }
    }
}

void _main(){
    vis.clear();
    cin>>n>>p;
    vector<int> v;
    for(int i = 1; i <= n; i ++) cin>>a[i], v.push_back(a[i]);
    if(n <= 6) {
        ans = 0ll;
        dfs(v);
        cout<<ans<<'\n';
        return ;
    }
}