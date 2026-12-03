#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
const int mod=1e9+7;
int c,t,n,m,ans;
int a[N],sum[N],bas[N],b[N];
int zs[N][6];
bool vis[N];
queue<int> q;
int q_pow(int x,int mi){
    int res=1;
    while(mi){
        if(mi%2) res=res*x%mod;
        x=x*x%mod;
        mi/=2;
    }
    return res;
}
int solve(){
    int S=0,sm=0;
    for(int i=1;i<=n;i++) S=S+b[i]*bas[i],sm+=b[i];
    for(int i=1;i<=n;i++) zs[S][i]=b[i];
    sum[S]=sm;
    return S;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        bas[1]=1;
        for(int i=2;i<=n;i++) bas[i]=bas[i-1]*(n+1);
        int mx=q_pow(n+1,n+1);
        for(int i=0;i<mx;i++) vis[i]=0,sum[i]=0; 
        for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
        int s=solve(),ans=0;
        vis[s]=1;q.push(s);
        while(q.size()){
            int h=q.front();q.pop();
            for(int i=1;i<=n;i++){
                for(int l=1;l<=i;l++){
                    for(int r=i;r<=n;r++){
                        for(int k=1;k<=n;k++) b[k]=zs[h][k];
                        for(int k=l;k<=r;k++) b[k]=i;
                        int y=solve();
                        if(vis[y]==0) vis[y]=1,q.push(y);
                    }
                }
            }
        }
        for(int i=0;i<mx;i++){
            if(vis[i]) ans=(ans+q_pow(m,sum[i]))%mod;
            // if(vis[i]){for(int j=1;j<=n;j++) cout<<zs[i][j]<<' ';cout<<i<<"\n";}
        }
        cout<<ans<<"\n";
    }
    return  0;
}