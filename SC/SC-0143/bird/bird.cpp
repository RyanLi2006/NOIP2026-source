#include <bits/stdc++.h>
#define int long long
using namespace std;
int rd(){
    int w = 0 , f = 1 , c= getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f = -1;
    for(;isdigit(c);c=getchar()) w=(w<<3)+(w<<1)+(c&15);
    return w*f;
}
void wt(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) wt(x/10);
    putchar(x%10+'0');
}
const int N = 5015 , mod = 1e9+7;
int add(int x,int y){return x+y>=mod?x+y-mod:x+y;}
int n,a[N],b[N],ans,p,qp[N*N];
bool vis[N];
void func(){
    memset(vis,0,sizeof(vis));
    for(int i = 1 ; i<=n ; i++){
        if(a[i]!=b[i]&&b[i]<i){
            for(int j = b[i] ; j<=i ; j++) vis[j]=1;
        }
    }
    for(int i = 1 ; i<n ; i++){
        for(int j = i+1 ; j<=n ; j++){
            if(a[j]==b[j]&&a[i]==b[i]&&!vis[i]&&!vis[j]) continue;
            if(b[j]<=i&&j<=b[i]) return ;
        }
    }
    int sum = 0;
    for(int i = 1 ; i<=n ; i++) sum+=b[i];
    ans=add(ans,qp[sum]);
}
void dfs(int x){
    if(x==n+1){
        func();return ;
    }
    b[x]=a[x];dfs(x+1);
    for(int i = 1 ; i<=n ; i++){
        if(i!=a[x])
        b[x]=i,dfs(x+1);
    }
    return ;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=rd(),t=rd();
    while(t--){
        n=rd(),p=rd(),ans=0;qp[0]=1;
        for(int i = 1 ; i<=n*n ; i++) qp[i]=qp[i-1]*p%mod;
        for(int i = 1 ; i<=n ; i++) a[i]=rd();
        dfs(1);
        wt(ans),putchar('\n');
    }
    return 0;
}