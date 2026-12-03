#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,T,n,a[5010],tot,pw[5010],base,ans,cur[5010];
struct node{
    int x,y,z;
}op[100010];
bool vis[10000010];
void addmod(int &x,int y){
    x+=y;
    if(x>=mod) x-=mod;
    if(x>=mod) x-=mod;
}
void dfs(int dep){
    if(dep==n+1){
        int num=0;
        int cnt=0;
        for(int i=1;i<=n;i++){
            num*=10;
            num+=cur[i];
            cnt+=cur[i];
        }
        if(!vis[num]){
            //cerr<<"vvv\n";
            // for(int i=1;i<=n;i++){
            //     cout<<cur[i]<<" ";
            // }
            // cout<<'\n';
            vis[num]=1;
            addmod(ans,pw[cnt]);
        }
        return;
    }
    int lst[10];
    dfs(dep+1);
    for(int i=1;i<=tot;i++){
        for(int j=op[i].x;j<=op[i].z;j++){
            lst[j]=cur[j];
            cur[j]=op[i].y;
        }
        dfs(dep+1);
        for(int j=op[i].x;j<=op[i].z;j++){
            cur[j]=lst[j];
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        ans=0;
        memset(vis,0,sizeof(vis));
        cin>>n>>base;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            cur[i]=a[i];
        }
        pw[0]=1;
        for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*base%mod;
        tot=0;
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                for(int k=j;k<=n;k++){
                    op[++tot]={i,j,k};
                }
            }
        }
        dfs(1);
        cout<<ans<<'\n';
    }
}