#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7,M=(1<<16)+5;
int cid,t,n,m,z[N],fg[N],ans,f[20][M],cnt,g[N],l[N],r[N],c[N],tot;
int qpow(int p,int q){
    int res=1;
    for(;q;q>>=1,p=p*p%mod)if(q&1)res=res*p%mod;
    return res;
}
int p[N];
bool check(int d){
    if(d>n){
        for(int i=1;i<=n;++i){
            if(fg[i]&&p[i]!=z[i]){
                return 0;
            }
        }
        tot=0;
        for(int i=1;i<=n;++i){
            if(fg[i])continue;
            for(int j=min(i,p[i]);j<=max(i,p[i]);++j)if(fg[j]&&p[j]!=p[i])return 0;
            c[++tot]=i,l[tot]=min(i,p[i]),r[tot]=max(i,p[i]);
        }
        for(int i=1;i<=tot;++i){
            for(int j=i+1;j<=tot;++j){
                if(p[c[i]]==p[c[j]])continue;
                if((l[i]>l[j]&&r[i]<r[j])||(l[i]<l[j]&&r[i]>r[j]))continue;
                if(l[i]>r[j]||l[j]>r[i])continue;
                if(l[i]==l[j]&&r[i]==r[j])return 0;
                if(l[i]==l[j]){
                    if(r[i]<r[j]&&c[i]<c[j])continue;
                    if(r[i]>r[j]&&c[i]>c[j])continue;
                }
                if(r[i]==r[j]){
                    if(l[i]<l[j]&&c[i]<c[j])continue;
                    if(l[i]>l[j]&&c[i]>c[j])continue;
                }
                if((l[i]<=l[j]&&c[i]>=c[j])||(l[j]<=l[i]&&c[j]>=c[i]))return 0;
            }
        }
        //for(int i=1;i<=tot;++i)cout<<l[i]<<' '<<r[i]<<' '<<c[i]<<'\n';
        //for(int i=1;i<=n;++i)cout<<fg[i]<<" \n"[i==n];
        return 1;
    }
    if(p[d]==0){
        fg[d]=1;
        return check(d+1);
    }
    int tmp;
    fg[d]=0;
    tmp=check(d+1);
    if(tmp)return 1;
    fg[d]=1;
    tmp=check(d+1);
    fg[d]=0;
    return tmp;
}
void dfs(int d){
    if(d>n){
        if(check(1)){
            cnt=0;
            for(int i=1;i<=n;++i)cnt+=p[i];
            ans=(ans+qpow(m,cnt))%mod;
        }
        return;
    }
    for(int i=0;i<=n;++i)p[d]=i,dfs(d+1);
    return;
}
void solve(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;++i)cin>>z[i];
    if(cid<=2){
        dfs(1);
        cout<<ans<<'\n';
        return;
    }
    f[0][0]=1;
    for(int i=1;i<=n;++i){
        for(int j=0;j<(1<<n);++j){
            f[i][j]=0;
            for(int k=1;k<=n;++k){
                if((1<<(k-1))&j)continue;
                if(k<=i)f[i][j]=(f[i][j]+f[i-1][j]*qpow(m,k))%mod;
                else{
                    int tmp=j;
                    for(int l=i;l<k;++l)tmp|=(1<<(l-1));
                    f[i][tmp]=(f[i][tmp]+f[i-1][j]*qpow(m,k))%mod;
                }
            }
        }
    }
    for(int i=0;i<(1<<n);++i)ans=(ans+f[n][i])%mod;
    cout<<ans<<"\n";
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>cid>>t;
    while(t--)solve();
    return 0;
}
/*
g++ bird.cpp -o bird -std=c++14 -O2
*/
