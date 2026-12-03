#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
typedef pair<int,int> pii;
template<typename T>
void read(T &x){
    x=0; char c=getchar(); int f=1;
    while(c<'0'||c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    x*=f;
}
const int N=5005;
int n,p,a[N],b[N];
ll f[N],g[N],pw[N*N],pre[N];
ll ans[N];
bool ok[10000010];
void dfs(int id){
    if(ok[id]) return;
    // printf("%d ",id);
    ok[id]=1; int a[10];
    for(int i=1;i<=n;i++)
        a[i]=id%7,id/=7;
    // for(int i=1;i<=n;i++) printf("%d ",a[i]); putchar('\n');
    for(int i=1;i<=n;i++)
        for(int j=i;j<=n;j++){
            for(int k=i;k<=j;k++){
                // printf("(%d %d %d %d)\n",n,i,j,k);
                for(int l=1;l<=n;l++)
                    b[l]=a[l];
                for(int l=i;l<=j;l++)
                    b[l]=k;
                // printf("here\n");
                int res=0;
                for(int l=n;l>=1;l--)
                    res=res*7+b[l];
                dfs(res);
                // printf("%d %d %d\n",i,j,k);
            }
        }
}
void work(){
    read(n); read(p);
    pw[0]=1;
    for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
    for(int i=1;i<=n;i++) pre[i]=(pre[i-1]+pw[i])%mod;
    int res=0;
    for(int i=1;i<=n;i++) read(a[i]);
    for(int i=n;i>=1;i--) res=res*7+a[i];
    // printf("@ %d\n",res);
    for(int i=0;i<10000000;i++) ok[i]=0;
    dfs(res);
    ll ans=0;
    for(int i=0;i<10000000;i++){
        if(ok[i]){
            int x=i,sum=0;
            for(int j=1;j<=n;j++)
                a[i]=x%7,x/=7,sum+=a[i];
            (ans+=pw[sum])%=mod;
        }
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t; read(c); read(t);
    while(t--) work();
    return 0;
}