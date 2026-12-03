#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
long long c,t,n,p;
int a[5010],b[5010];
long long ans;
bool h[10000010];
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
long long qpow(int x,int y){
    long long s=1;
    while(y!=0){
        if(y&1) s=s*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return s;
}
long long check(){
    int maxn=-1;
    for(int i=1; i<=n; i++){
        if(b[i]==0){
            b[i]=a[i];
            continue;
        }
        if(b[i]>maxn) maxn=b[i];
        if(b[i]<maxn) return 0;
    }
    long long x=0;
    for(int i=1; i<=n; i++) x=x*10+b[i];
    if(h[x]==1) return 0;
    h[x]=1;
    // cout<<x<<endl;
    long long s=0;
    for(int i=1; i<=n; i++) s=(s+b[i])%mod;
    return qpow(p,s);
}
void dfs(int dep){
    if(dep>n){
        ans=(ans+check())%mod;
        return ;
    }
    for(int i=0; i<=n; i++){
        b[dep]=i;
        dfs(dep+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),p=read();
        for(int i=0; i<=10000000; i++) h[i]=0;
        for(int i=1; i<=n; i++) a[i]=read();
        ans=0;
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}