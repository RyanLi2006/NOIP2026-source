#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int N=5010,P=1e9+7;

int C,T,n,p,ans=0;
int a[N],b[N],ord[N],vis[7][7][7][7][7][7];

inline int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=res*x%P;
        x=x*x%P,y>>=1;
    }
    return res;
}

inline void dfs(int x){
    if(x>n){
        if(vis[b[1]][b[2]][b[3]][b[4]][b[5]][b[6]]) return ;
        int s=0;
        for(int i=1;i<=n;i++) s+=b[i];
        // for(int i=1;i<=n;i++) cout<<b[i]<<":\n"[i==n];
        ans=(ans+qpow(p,s))%P;
        vis[b[1]][b[2]][b[3]][b[4]][b[5]][b[6]]=1;
        return ;
    }
    vector<int> tmp(7);
    if(a[ord[x]]==0){
        for(int i=1;i<=n;i++) tmp[i]=b[i];
        b[ord[x]]=0;
        dfs(x+1);
        for(int i=1;i<=n;i++) b[i]=tmp[i];
    }
    for(int l=ord[x];l>=1;l--){
        for(int r=ord[x];r<=n;r++){
            for(int j=1;j<=n;j++) tmp[j]=b[j];
            for(int j=l;j<=r;j++) b[j]=ord[x];
            dfs(x+1);
            for(int j=1;j<=n;j++) b[j]=tmp[j];
        }
    }
    return ;
}

inline void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) ord[i]=i;
    for(int i=1;i<=6;i++)
        for(int j=1;j<=6;j++)
            for(int k=1;k<=6;k++)
                for(int l=1;l<=6;l++)
                    for(int r=1;r<=6;r++)
                        for(int w=1;w<=6;w++) vis[i][j][k][l][r][w]=0;
    ans=0;
    do{
        dfs(1);
    }while(next_permutation(ord+1,ord+1+n));
    cout<<ans<<'\n';
    return ;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--) solve();
    return 0;
}