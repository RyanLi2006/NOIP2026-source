#include<bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in","r",stdin); freopen(x".out","w",stdout);
#define int long long 
const int N = 505, mod = 1e9 + 7;
int n, p, a[N], ans;
map<vector<int>,bool>mp;
inline int qpow(int A, int b){
    int res = 1;
    for(;b;b>>=1,A=A*A%mod) if(b & 1) res = res * A % mod;
    return res;
}
inline void bfs(vector<int>g){
    queue<vector<int>>q; mp.clear();
    q.emplace(g); mp[g] = 1; ans = 0;
    while(!q.empty()){
        vector<int>u = q.front(); q.pop();
        for(int i=0;i<n;i++){
            for(int l=0;l<=i;l++){
                for(int r=i;r<n;r++){
                    vector<int>v = u;
                    for(int k=l;k<=r;k++) v[k] = i + 1;
                    if(!mp.count(v)) mp[v] = 1, q.emplace(v);
                }
            }
        }
    }
    for(pair<vector<int>, bool> u : mp){
        int res = 0;
        for(int v : u.first) res += v;
        (ans += qpow(p, res)) %= mod;
    } cout << ans << '\n';
}
inline void solve(){
    cin >> n >> p; 
    vector<int>g; 
    for(int i=1;i<=n;i++){
        int x; cin >> x;
        g.emplace_back(x);
    }
    bfs(g); 
}
signed main(){
    FILE("bird");
    cin.tie(nullptr) -> sync_with_stdio(false);
    int cid, T; cin >> cid >> T;
    while(T--) solve();
    return 0;
}