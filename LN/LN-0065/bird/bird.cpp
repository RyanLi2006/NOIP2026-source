#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch-48;ch=getchar();}
    return x*f;
}
const int N=5e3+10,M=1e9+7;
int c,t;
int n,p;
int a[N];
ll pw[N*N],ans;
const int Base=131,BB=97,MM=1e9+9;
map <pair<ll,ll>,int> mp;
void init(){
    mp.clear();
    pw[0]=1;
    for(int i=1;i<=n*n;i++){
        pw[i]=pw[i-1]*p%M;
    }
}
namespace aaa{
    int b[N];
    void check(){
        ll h_=0,h__=0;
        for(int i=1;i<=n;i++){
            h_=h_*Base%M+b[i];
            h__=h__*BB%MM+b[i];
            h_%=M;
            h__%=MM;
        }
        if(!mp.count({h_,h__})) return;
        ll sum=0;
        for(int i=1;i<=n;i++){
            sum+=b[i];
        }
        //for(int i=1;i<=n;i++) cout<<b[i]<<' ';
        //cout<<'\n';
        ans=(ans+pw[sum])%M;
    }
    void dfs(int u){
        if(u==n+1){
            check();
            return;
        }
        for(int i=0;i<=n;i++){
            if(i==0&&a[u]) continue;
            b[u]=i;
            dfs(u+1);
        }
    }
    void chk(){
        //for(int i=1;i<=n;i++) cout<<b[i]<<' ';
        //cout<<'a'<<'\n';
        ll h_=0,h__=0;
        for(int i=1;i<=n;i++){
            h_=h_*Base%M+b[i];
            h__=h__*BB%MM+b[i];
            h_%=M;
            h__%=MM;
        }
        mp[{h_,h__}]++;
    }
    int bb[N];
    void dd(int cnt){
        if(cnt==0){
            chk();
            return;
        }
        for(int i=1;i<=n;i++){
            for(int l=1;l<=i;l++){
                for(int r=i;r<=n;r++){
                    for(int ii=1;ii<=n;ii++) bb[ii]=b[ii];
                    for(int k=l;k<=r;k++){
                        b[k]=i;
                    }
                    chk();
                    dd(cnt-1);
                    for(int ii=1;ii<=n;ii++) b[ii]=bb[ii];
                }
            }
        }
    }
    void sol(){
        for(int i=1;i<=n;i++) b[i]=a[i];
        chk();
        for(int c=1;c<=n;c++){
            dd(c);
        }
    }
    void solve(){
        ans=0;
        sol();
        dfs(1);
        cout<<ans<<'\n';
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),p=read();
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        init();
        if(c<=9) aaa::solve();
    }
    return 0;
}
