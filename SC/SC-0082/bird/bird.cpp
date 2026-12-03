#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1e9+7;
const int N=5050;
int cid,n,a[N];ll bsp[N];
namespace tsk1{
const int N=95;
ll _hr[N][N],_hl[N][N],_g[N][N],_f[N][N][N];
ll f(int,int,int);
ll hr(int l,int r){
    if(l>=r)return 1;
    if(_hr[l][r]!=-1)return _hr[l][r];
    ll res=0;
    for(int k=l+1;k<=r;k++){
        (res+=f(l+1,k-1,r)*hr(k,r))%=mod;
    }return _hr[l][r]=res*bsp[r]%mod;
}
ll hl(int l,int r){
    if(l>=r)return 1;
    if(_hl[l][r]!=-1)return _hl[l][r];
    ll res=0;
    for(int k=r-1;k>=l;k--){
        (res+=f(k+1,r-1,l)*hl(l,k))%=mod;
    }return _hl[l][r]=res*bsp[l]%mod;
}
ll g(int l,int r){
    if(l>r)return 1;
    if(_g[l][r]!=-1)return _g[l][r];
    ll res=0;
    for(int k=l;k<=r;k++){
        (res+=hr(l,k)*hl(k,r)%mod*bsp[k])%=mod;
    }return _g[l][r]=res;
}
ll f(int l,int r,int b){
    if(_f[l][r][b]!=-1)return _f[l][r][b];
    if(l>r)return 1;
    int lcl=(b==n+1?a[l]:b);
    ll val=f(l+1,r,b),res=bsp[lcl]*val%mod;
    for(int k=l;k<=r;k++){
        ll tmp=g(l,k),val=f(k+1,r,b);
        if(l<=lcl&&lcl<=k){
            (tmp-=hr(l,lcl)*hl(lcl,k)%mod*bsp[lcl])%=mod;
            if(lcl!=l){
            }else if(k!=l)(tmp+=hl(l,k)%mod*bsp[lcl])%=mod;
            (tmp+=mod)%=mod;
        }
        (res+=tmp*val)%=mod;
    }return _f[l][r][b]=res;
}
void slv(){
    for(int i=0;i<n+5;i++){
        fill(_hl[i],_hl[i]+n+5,-1);
        fill(_hr[i],_hr[i]+n+5,-1);
        fill(_g[i],_g[i]+n+5,-1);
        for(int j=0;j<n+5;j++)fill(_f[i][j],_f[i][j]+n+5,-1);
    }cout<<f(1,n,n+1)<<"\n";
}
}
namespace tsk2{
const int N=7;
int lst[N];
array<int,N>b;
int vis[int(2e5+7)];
ll ans;int tim;
void dfs(int s=n){
    if(!s){
        int hsh=0;
        for(int i=1;i<=n;i++)hsh=hsh*7+b[i];
        if(vis[hsh]==tim)return;
        vis[hsh]=tim;
        ll res=1;
        for(int i=1;i<=n;i++)(res*=bsp[b[i]])%=mod;
        (ans+=res)%=mod;
        return;
    }
    array<int,N>bb=b;
    for(int i=1;i<=s;i++){
        swap(lst[i],lst[s]);
        dfs(s-1);
        for(int j=1;j<=n;j++){
            for(int k=min(j,lst[s]);k<=max(j,lst[s]);k++)b[k]=j;
            dfs(s-1),b=bb;
        }
        swap(lst[i],lst[s]),b=bb;
    }
}
void slv(){
    ans=0,tim++;
    for(int i=1;i<=n;i++)lst[i]=i,b[i]=a[i];
    dfs();
    cout<<ans<<"\n";
    cout.flush();
}
}
void work(){
    cin>>n>>bsp[1],bsp[0]=1;
    bool flg=1;
    for(int i=1;i<=n;i++)cin>>a[i],flg&=(a[i]==i);
    for(int i=1;i<n;i++)bsp[i+1]=bsp[i]*bsp[1]%mod;
    if(n<=6)tsk2::slv();
    else tsk1::slv();
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;for(cin>>cid>>T;T--;)work();
    cout.flush();
    return 0;
}