#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,mod=1e9+7;
int n,p,a[N],b[N],ans,vis[4][4][4];
int m(int a,int b){
    int res=1;
    for(int i=1;i<=b;i++){
        res*=a;
        res%=mod;
    }
    return res;
}
void get_ans(){
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=b[i];
    }
    ans+=m(p,sum);
}
void dfs(int now){
    if(now==n+1){
        if(vis[b[1]][b[2]][b[3]]==1){
            return;
        }
        vis[b[1]][b[2]][b[3]]=1;
        get_ans();
        return;
    }
    for(int i=now-1;i>=1;i--){
        b[i]=now;
        for(int j=now+1;j<=n;j++){
            b[j]=now;
        }
    }
    dfs(now+1);
    for(int i=1;i<=n;i++){
        b[i]=a[i];
    }
    dfs(now+1);
}
void solve(){
    memset(vis,0,sizeof(vis));
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[i]=a[i];
    }
    ans=0;
    if(n==1){
        if(a[1]==0){
            cout<<1+p<<"\n";
            return;
        }else{
            cout<<p<<"\n";
            return;
        }
    }else if(n==2){
        if((a[1]==1&&a[2]==1)||(a[1]==2&&a[2]==2)){
            cout<<p*p+p*p*p+p*p*p*p<<"\n";
        }else if(a[1]==2&&a[2]==1){
            cout<<p*p*p*2+p*p+p*p*p*p<<"\n";
        }else if(a[1]==1&&a[2]==2){
            cout<<p*p+p*p*p+p*p*p*p<<"\n";
        }else if(a[1]==0&&a[2]==0){
            cout<<2*p*p+p+p*p*p+p*p*p*p<<"\n";
        }else if(a[1]==2&&a[2]==0){
            cout<<2*p*p+p+p*p*p+p*p*p*p<<"\n";
        }else if(a[1]==0&&a[2]==1){
            cout<<2*p*p+p+p*p*p+p*p*p*p<<"\n";
        }else if(a[1]==0&&a[2]==2){
            cout<<2*p*p+p*p*p+p*p*p*p<<"\n";
        }else if(a[1]==1&&a[2]==0){
            cout<<p+p*p+p*p*p+p*p*p*p<<"\n";
        }
        return;
    }
    vis[a[1]][a[2]][a[3]]=1;
    get_ans();
    dfs(1);
    cout<<ans%mod<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    // ios::sync_with_stdio(0);
    // cin.tie(0);
    // cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}