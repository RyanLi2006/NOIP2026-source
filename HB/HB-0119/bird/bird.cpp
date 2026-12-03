#include<bits/stdc++.h>
#define fi first
#define se second
#define loop(i,a,b) for(int i=(int)(a);i<=(int)(b);(i)++)
#define rloop(i,a,b) for(int i=(int)(a);i>=(int)(b);(i)--)
#define lowbit(x) ((x)&(-x))
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef double db;

const int N=5005;
const int mod=1e9+7;
const int inf=0x3f3f3f3f;

int c;
int n,p,a[N];
ll ans=0;

ll qmi(ll a,ll k){
    ll res=1;
    while(k){
        if(k&1)res=res*a%mod;
        a=a*a%mod;
        k>>=1;
    }
    return res;
}

ll dfs(int u,vector<int>a){
    if(u==n+1){
        int t=0;
        for(auto x:a)t+=x;
        return qmi(p,t);
    }
    // cout<<u<<' '<<a[u]<<'\n';
    ll ans=dfs(u+1,a);
    rloop(l,u,1)if(a[l]!=u)loop(r,u,n)if(a[r]!=u){
        vector<int>t=a;
        loop(i,l,r)t[i]=u;
        // for(auto v:t)cout<<v<<' ';
        // cout<<'\n';
        ans=(ans+dfs(u+1,t))%mod;
    }
    return ans;
}

void brute(){
    vector<int>vec;
    vec.clear();
    vec.push_back(0);
    loop(i,1,n)vec.push_back(a[i]);
    cout<<dfs(1,vec)<<'\n';
    return;
}

void solve(){
    cin>>n>>p;
    loop(i,1,n)cin>>a[i];
    if(c<=2){
        brute(); return;
    }
}

int main(){
    freopen("bird1.in","r",stdin);
    // freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int T; cin>>c>>T;
    while(T--)solve();
    return 0;
}
// g++ bird.cpp -o a -O2 -std=c++14 -static -Wall -Wextra