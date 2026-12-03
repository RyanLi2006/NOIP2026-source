#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,P=1e9+7;
int n,a[N],base;
inline int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%P;
        a=a*a%P;b>>=1;
    }
    return res;
}
inline void ADD(int &x,int y){x=(x+y)%P;return;}
namespace baoli{
    int p[N],ans;
    inline void dfs(int u){
        if(u==n+1){

            return;
        }
        if(a[u]==0)p[u]=0,dfs(u+1),p[u]=-1;
        for(int i=;i<=n;i++)
            
    }
    inline void work(){
        dfs(1);
        do{
            for(int i=1;i<=n;i++)
                for(int j=i+1;j<=n;j++)
                    if(p[i]<p[j]&&p[i]!=a[i])continue;
            int S=0;
            for(int i=1;i<=n;i++)ADD(S,p[i]);
            ADD(ans,qpow(base,S));
        }while(next_permutation(p+1,p+n+1));
        cout<<ans<<'\n';
        return;
    }
}
namespace subA{
    int pw[N],f[N][N],s[N];
    inline void init(){
        pw[0]=1;
        for(int i=1;i<=n;i++)pw[i]=pw[i-1]*base%P;
        return;
    }
    inline void work(){
        init();
        for(int j=1;j<=n;j++)f[1][j]=pw[j];
        for(int i=2;i<=n;i++){
            for(int j=1;j<=n;j++){
                int sum=0;
                for(int k=1;k<=j;k++)ADD(sum,f[i-1][k]);
                f[i][j]=sum*pw[j]%P;
            }
        }

        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++)cerr<<f[i][j]<<' ';
            cerr<<endl;
        }

        int ans=0;
        for(int j=1;j<=n;j++)ADD(ans,f[n][j]);
        cout<<ans<<'\n';
        return;
    }
}
inline void solve(){
    cin>>n>>base;
    for(int i=1;i<=n;i++)cin>>a[i];
    bool fA=true;
    for(int i=1;i<=n;i++)
        if(a[i]!=i){fA=false;break;}
    bool fB=true;
    for(int i=1;i<=n;i++)
        if(a[i]!=0){fB=false;break;}
    if(n<=6){baoli::work();return;}
    if(fA){subA::work();return;}
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C,T;cin>>C>>T;
    while(T--)solve();
    return 0;
}