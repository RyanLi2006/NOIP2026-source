#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N=5e3+3,mod=1e9+7;
int n,p,a[N],pp[N];
bool operator<(vector<int>x,vector<int>y){
    for(int i=0;i<x.size();i++){
        if(x[i]<y[i])return 1;
        if(x[i]>y[i])return 0;
    }return 0;
}
bool operator==(vector<int>x,vector<int>y){
    for(int i=0;i<x.size();i++)if(x[i]!=y[i])return 0;
    return 1;
}
set<vector<int>>s;
void dfs(vector<int>x){
    if(s.find(x)!=s.end())return;
    s.insert(x);
    for(int i=0;i<n;i++)for(int j=i;j<n;j++){
        for(int k=i;k<=j;k++){
            vector<int>res=x;
            for(int l=i;l<=j;l++)res[l]=k+1;
            dfs(res);
        }
    }
}
void _main(){
    cin>>n>>p;
    for(int i=pp[0]=1;i<=n;i++)pp[i]=1ll*pp[i-1]*p%mod;
    for(int i=1;i<=n;i++)cin>>a[i];
    vector<int>res(n);
    for(int i=1;i<=n;i++)res[i-1]=a[i];
    s.clear(),dfs(res);
    ll ans=0;
    for(auto x:s){
        ll v=1;
        for(int y:x)v=1ll*v*pp[y]%mod;
        ans+=v,ans>=mod&&(ans-=mod);
    }cout<<ans<<'\n';
}
signed main(){
    clock_t _st=clock();
#ifndef LOCAL
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t=1;cin>>c>>t;
    while(t--)_main();
    clock_t _ed=clock();
    cerr<<(_ed-_st)*1.0/CLOCKS_PER_SEC<<'\n';
}
/*
g++ bird.cpp -o bird -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -O2
g++ bird.cpp -o bird -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ bird.cpp -o bird -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -pg
g++ bird.cpp -o bird -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined -g
*/