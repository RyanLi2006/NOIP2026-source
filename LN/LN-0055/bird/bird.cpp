#include<bits/stdc++.h>
using namespace std;
#define int long long
int mod=1e9+7;
int c,t,n,p,sum=0,cnt=0;
int a[5005];
int vis[5][5][5];
int qpow(int A,int B){
    int ans=1;
    while(B){
        if(B&1) ans=ans*A%mod;
        A=A*A%mod;
        B>>=1;
    }
    return ans%mod;
}
void dfs(int o,int l,int r,int t[5005]){
    cnt++;
    if(cnt>1e5) return;
    for(int i=l;i<=r;i++) t[i]=o;
    if(vis[t[1]][t[2]][t[3]]==1) return;
    int tmp=0;
    for(int i=1;i<=n;i++) tmp+=t[i];
    vis[t[1]][t[2]][t[3]]=1;
    sum+=qpow(p,tmp);
    //for(int i=1;i<=n;i++) cout<<t[i]<<' ';
    //cout<<'\n';
    for(int i=1;i<=n;i++){
        for(int ll=i;ll>=1;ll--){
            for(int rr=i;rr<=n;rr++){
                dfs(i,ll,rr,t);
            }
        }
    }
    return;
}
void ttt(){
    cin>>n>>p;
    sum=0,cnt=0;
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n;j++){
            for(int k=0;k<=n;k++){
                vis[i][j][k]=0;
            }
        }
    }
    for(int i=1;i<=n;i++) cin>>a[i];
    int tmp=0;
    for(int i=1;i<=n;i++) tmp+=a[i];
    sum=qpow(p,tmp);
    vis[a[1]][a[2]][a[3]]=1;
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                dfs(i,l,r,a);
            }
        }
    }
    cout<<sum<<'\n';
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--) ttt();
    return 0;
}
/*signed main(){
    int sum=1;
    for(int i=1;i<=80;i++){
        sum=sum*i%mod;
    }
    cout<<sum;
    cout<<'\n';
    cout<<qpow(80,3240);
    return 0;
}*/
