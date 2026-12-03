#include<bits/stdc++.h>
#define ll long long
using namespace std;
template<typename T> void in(T &x){
    char c=getchar();int f=1;
    while((!isdigit(c)) && c!='-') c=getchar();
    if(c=='-') c=getchar(),f=-1;
    for(x=0;isdigit(c);c=getchar()) x=x*10+c-'0';
    x*=f;
}
const int N=1e3+5,mod=1e9+7;
int c,T,n,p;
ll res,P[N];
map<vector<int>,bool> vis;
void dfs(vector<int> a){
    if(vis.count(a)) return;
    vis[a]=1;
    int sm=0;
    for(int i=0;i<n;++i) sm+=a[i]+1;
    res+=P[sm];
    for(int l=0;l<n;++l) for(int r=l;r<n;++r){
        vector<int> tt=a;
        for(int j=l;j<=r;++j) tt[j]=l;
        dfs(tt);
        for(int j=l;j<=r;++j) tt[j]=r;
        dfs(tt);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    in(c),in(T);
    while(T--){
        in(n),in(p);
        P[0]=1;for(int i=1;i<=n*n;++i) P[i]=P[i-1]*p%mod;
        res=0;
        vis.clear();
        vector<int> tmp(n);
        for(int i=0;i<n;++i) in(tmp[i]),tmp[i]--;
        dfs(tmp);
        res=(res%mod+mod)%mod;
        printf("%lld\n",res);
    }
    return 0;
}