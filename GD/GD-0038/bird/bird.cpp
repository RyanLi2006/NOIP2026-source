#include <bits/stdc++.h>
#define int long long
#define vector basic_string
#define pii array<int,2>
using namespace std;
int read(){
    int s=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        s=s*10+(ch-'0');
        ch=getchar();
    }
    return s*f;
}
int c,n,t,p;
int tot;
map<array<int,7>,int>res;
vector<array<int,7>>rp;
int vis[10000010];
array<int,7>a;
void dfs(int u){
    if(u==n+1){
        res[a]=++tot,rp+=a,vis[tot]=0;
        return ;
    }
    for(int i=0;i<=n;i++) a[u]=i,dfs(u+1);
}
queue<int>q;
int pw[100010],ans;
const int mod=1e9+7;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    read(),t=read();
    while(t--){
        n=read(),p=read();
        for(int i=pw[0]=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
        rp.clear(),res.clear(),ans=tot=0;
        rp+=a;
        for(int i=1;i<=n;i++) a[i]=0;
        dfs(1);
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=tot;i++) vis[i]=0;
        q.push(res[a]),vis[res[a]]=1;
        while(!q.empty()){
            int u=q.front();q.pop();
            for(int i=1;i<=n;i++)
                for(int j=i;j<=n;j++)
                    for(int k=j;k<=n;k++){
                        a=rp[u];
                        for(int l=i;l<=k;l++) a[l]=j;
                        if(!vis[res[a]])
                            vis[res[a]]=1,q.push(res[a]);
                    }
        }
        for(int i=1;i<=tot;i++)
            if(vis[i]){
                int s=1;
                for(int j=1;j<=n;j++)
                    s=s*pw[rp[i][j]]%mod;
                ans=(ans+s)%mod;
            }
        printf("%lld\n",ans);
    }
    return 0;
}