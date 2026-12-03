#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define debug(a) cout<<#a<<"="<<a<<"\n";
using namespace std;
const long long N=5e3+7,M=1e9+7;
long long n,m,a[N],b[N],f[N],ans;
long long qupow(long long a,long long b,long long p){
    long long ans=1;
    a%=p;
    while(b){
        if(b&1) ans=ans*a%p;
        a=a*a%p;
        b>>=1;
    }
    return ans;
}
void dfs(int x){
    if(x>n){
        bool flag=1;
        rep(i,1,n){
            rep(j,i+1,f[i]){
                if(f[j]<=i) flag=0;
            }
        }
        if(flag){
            long long s=0;
            rep(i,1,n) s+=f[i];
            ans=(ans+b[s])%M;
        }
        return;
    }
    rep(i,1,n){
        f[x]=i;
        dfs(x+1);
    }
    if(a[x]==0){
        f[x]=0;
        dfs(x+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        b[0]=1;
        rep(i,1,n*n){
            b[i]=b[i-1]*m%M;
        }
        rep(i,1,n){
            scanf("%lld",&a[i]);
        }
        ans=0;
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}