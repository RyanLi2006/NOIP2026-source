#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7,N=5e3+3,E=1e7+1;
int c,T,n,p,ans,a[N],pw[E],t;
void f(int lst,int u,int x){
    if(u==n+1){
        if(p==1) pw[x]=1;
        ans=1LL*(ans+pw[x])%MOD;
        return;
    }
    if(lst>=u){
        t=1LL*(x+lst)%MOD;
        f(lst,u+1,t);
        return;
    }
    if(lst!=0){
        t=1LL*(x+lst)%MOD;
        f(lst,u+1,t);
    }
    if(a[u]!=lst||a[u]==0){
        t=1LL*(x+a[u])%MOD;
        f(0,u+1,t);
    }
    for(int i=u;i<=n;i++){
        if(i!=lst&&i!=a[u]){
            t=1LL*(x+i)%MOD;
            f(i,u+1,t);
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    pw[0]=1;
    while(T--){
        ans=0;
        cin>>n>>p;
        if(p!=1){
        for(int i=1;i<=1e7;i++){
            pw[i]=pw[i-1]*p%MOD;
        }
        }
        for(int i=1;i<=n;i++) cin>>a[i];
        f(0,1,0);
        cout<<ans<<'\n';
    }
    return 0;
}
