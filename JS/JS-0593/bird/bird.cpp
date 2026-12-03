#include<bits/stdc++.h>
using namespace std;
const int N=5005,P=1e9+7;
int a[N],b[N],dp[N][N],pw[N],n,mx;
bool vis[200005];
inline int gbc(){
    int qwq=0;
    for (int i=1;i<=n;i++) qwq=qwq*(n+1)+a[i];
    return qwq;
}
inline int cbg(int qwq){
    int ret=1;
    for (int i=n;i;i--) ret=1ll*ret*pw[qwq%(n+1)]%P,qwq/=(n+1);
    return ret;
}
inline void dfs(){
    if (vis[gbc()]) return;
    //cout<<gbc()<<'\n';
    //for (int i=1;i<=n;i++) cout<<a[i]<<' ';cout<<'\n';
    vis[gbc()]=1;
    mx=max(mx,gbc());
    int tmp[n+1]={};
    for (int i=1;i<=n;i++) tmp[i]=a[i];
    for (int l=1;l<=n;l++){
        for (int r=l;r<=n;r++){
            for (int x=l;x<=r;x++){
                for (int j=l;j<=r;j++) a[j]=x;
                dfs(); 
                for (int j=l;j<=r;j++) a[j]=tmp[j];
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;
    while (t--){
        int p;cin>>n>>p;
        for (int i=1;i<=n;i++) cin>>a[i];
        pw[0]=1;
        for (int i=1;i<=5e3;i++) pw[i]=1ll*pw[i-1]*p%P;
        if (c<=2){
            mx=0;
            memset(vis,0,sizeof(vis));
            dfs();
            int ans=0;
            for (int j=0;j<=mx;j++) if (vis[j]) ans=(ans+cbg(j))%P;
            cout<<ans<<'\n';
        }
    }
    return 0;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

// thanks for everyone 