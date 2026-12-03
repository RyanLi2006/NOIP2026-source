#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

long long read(){
    long long igt=0,sgn=1;
    char c=getchar();
    while(c<'0' or c>'9'){
        if(c=='-'){
            sgn=-1;
        }
        c=getchar();
    }
    while(c<='9' and c>='0'){
        igt=(igt<<3)+(igt<<1)+c-'0';
        c=getchar();
    }
    return igt*sgn;
}

const long long maxn=int(5e3+5);
const long long mod=int(1e9+6);

long long fstpow(long long a,long long x){
    long long base=a,ret=1;
    a%=mod;
    while(x){
        if(x%2){
            ret*=base;
            ret%=mod;
        }
        base*=base;
        base%=mod;
        x/=2;
    }
    return ret;
}

long long a[maxn];
long long dp[maxn][maxn];
long long n,p;

long long ans=0;

long long tr[maxn];

void dfs(long long x){
    if(x==n+1){
        long long sum=0;
        for(long long i=1;i<n;i++){
            if((tr[i]<i+1 and i<tr[i+1])or(tr[i]==i+1 and i==tr[i+1])){
                return ;
            }
        }
        for(long long i=1;i<=n;i++){
            sum+=tr[i];
        }
        ans+=fstpow(p,sum);
        ans%=mod;
        return ;
    }
    if(a[x]==0){
        tr[x]=0;
        dfs(x+1);
    }
    for(long long i=1;i<=n;i++){
        tr[x]=i;
        dfs(x+1);
    }
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    long long c=read(),t=read();
    while(t--){
        n=read(),p=read();
        for(long long i=1;i<=n;i++){
            a[i]=read();
        }
        for(long long i=1;i<=n;i++){
            for(long long j=1;j<=n;j++){
                dp[i][j]=0;
            }
        }
        if(c==0 or c==1 or c==2){
            dfs(1);
            printf("%lld",ans);
        }
        else{
            printf("%lld",pow(n,n));
        }
    }
    return 0;
}
