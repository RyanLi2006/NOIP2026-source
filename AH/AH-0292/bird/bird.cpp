#include<bits/stdc++.h>
using namespace std;
long long read(){
    long long x=0;
    int f=1;
    char c=getchar();
    while((c<'0'||c>'9')&&c!='-')c=getchar();
    if(c=='-'){
        f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=(x<<1)+(x<<3)+c-48;
        c=getchar();
    }
    return x*f;
}
int c,T,n,a[5005],b[5005],l[5005],r[5005];
long long p,ans;
const long long mod=1e9+7;
long long qpow(long long x,long long y){
    long long ans=1;
    while(y){
        if(y&1)ans=ans*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return ans;
}
bool dfs2(int x,int t){
    if(x==n+1){
        for(int i=1;i<=n;i++){
            l[i]=n+1;
            r[i]=0;
            if(t&(1<<(i-1))){
                l[i]=0;
            }else{
                if(b[i]==0)return 0;
                l[i]=min(l[i],i);
                r[i]=max(r[i],i);
                l[b[i]]=min(l[b[i]],i);
                r[b[i]]=max(r[b[i]],i);
            }
        }
        for(int i=1;i<=n;i++){
            if(l[i]==0&&r[i]){
                return 0;
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==j)continue;
                if(r[i]>=l[j]&&r[i]<=r[j])return 0;
            }
        }
        return 1;
    }
    if(b[x]!=a[x])return dfs2(x+1,t);
    else{
        return dfs2(x+1,t)||dfs2(x+1,t+(1<<(x-1)));
    }
}
void dfs(int x){
    if(x==n+1){
        if(dfs2(1,0)){
            int sum=0;
            for(int i=1;i<=n;i++){
                sum+=b[i];
            }
            ans+=qpow(p,sum);
            ans%=mod;
        }
        return;
    }
    for(int i=0;i<=n;i++){
        b[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read();
    T=read();
    while(T--){
        ans=0;
        n=read();
        p=read();
        for(int i=1;i<=n;i++)a[i]=read();
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
