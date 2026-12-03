#include<bits/stdc++.h>
// #define int long long
#define fore(i,a,b) for(int i=(a);i<=(b);++i)
#define repe(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
const int N = 5010;
const int mod =1e9+7;
int C;
int n, p;
int a[N];
int b[N];
int ind[N];
int L[N], R[N];
vector<int> G[N];
int ans = 0;
int qpow(int x,int y){
    int res=0;
    while(y){
        if(y&1)res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
void calc() {
    fore(i, 1, n) {
        L[i] = n + 1, R[i] = 0;
        ind[i] = 0;
        G[i].clear();
    }    
    fore(i, 1, n) {
        L[b[i]] = min(L[b[i]], i);
        R[b[i]] = max(R[b[i]], i);
    }
    fore(i, 1, n) {
        fore(j, L[i], R[i]) {
            if(b[j] != i) G[i].push_back(b[j]), ++ ind[b[j]];
        }
    }
    queue<int> q;
    fore(i, 1, n) {
        if(ind[i] == 0) q.push(i);
    }
    int cnt = 0;
    while(!q.empty()) {
        int u = q.front();
        cnt++;
        q.pop();
        for(int v : G[u]) {
            if(--ind[v] == 0) q.push(v);
        }   
    }
    if(cnt < n) return;
    int sum = 0;
    fore(i, 1, n) {
        sum += b[i];
    }
    ans+=qpow(p,sum);
}
void dfs(int x) {
    if(x == n + 1) {
        calc();
        return;
    }
    fore(i, 1, n) {
        b[x] = i;
        dfs(x + 1);      
    }
}
void Main() {
    cin >> n >> p;
    fore(i, 1, n) cin >> a[i];
    ans=0;
    dfs(1);
    cout<<ans<<'\n';
}
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int Test; cin >> C >> Test;
    while(Test --) {
        Main();
    }
    return 0;
}