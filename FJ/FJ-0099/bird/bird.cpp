#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
#define gc getchar
#define ll long long
#define re register int
#define rl register ll
#define il inline
using namespace std;
const int MN=5005,mod=1e9+7;
ll n,p,ans,a[MN],b[MN],l[MN],r[MN];
il ll read(){ll x=0,f=1;char ch=gc();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=gc();}while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=gc();}return x*f;}
il void write(rl x){if(x<0){putchar('-');write(-x);return;}if(x>9)write(x/10);putchar('0'+x%10);}
il ll ksm(rl a, rl b){ll res=1;while(b){if(b&1)res=res*a%mod;a=a*a%mod;b>>=1;}return res;}
il void work(){
    for(re i=1; i<=n; ++i) if(!b[i]&&a[i]) return;
    ll s=0;
    for(re i=1; i<=n; ++i) s+=b[i],l[i]=n+1,r[i]=0;
    for(rl i=1; i<=n; ++i) l[b[i]]=min(l[b[i]],i),r[b[i]]=max(r[b[i]],i);
    for(re i=1; i<=n; ++i) if(l[i]<=r[i]){
        for(re j=l[i]; j<=r[i]; ++j) if((b[j]<l[i]||b[j]>r[i])&&b[j]!=a[j]) return;
        if(l[i]>i&&r[b[i]]<i&&b[l[i]]!=i&&b[r[b[i]]]!=i) return;
        if(r[i]<i&&l[b[i]]>i&&b[r[i]]!=i&&b[l[b[i]]]!=i) return;
    }
    // for(re i=1; i<=n; ++i) cout<<b[i]<<' ';cout<<'\n';
    ans=(ans+ksm(p,s))%mod;
}
il void dfs(rl step){
    if(step==n+1){work();return;}
    for(re i=0; i<=n; ++i){
        b[step]=i;dfs(step+1);
    }
}
il void solve(){
    n=read();p=read();ans=0;
    for(re i=1; i<=n; ++i) a[i]=read();
    dfs(1);write(ans);putchar('\n');
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll cid=read(),T=read();while(T--)solve();
    return 0;
}//261128