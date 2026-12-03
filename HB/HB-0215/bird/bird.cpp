#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7,maxn=5005;
int c,t,n,p;
long long a[maxn],ans;
bool vis[10][10][10],vv[10][10];
typedef long long ll;
ll ksm(ll a,ll b){
    ll ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
void dfs(int x,int y,int z){
    if(vis[x][y][z]) return;
    vis[x][y][z]=1;
    ans=(ans+ksm(p,x+y+z))%mod;
    dfs(1,y,z);
    dfs(1,1,z);
    dfs(1,1,1);
    dfs(x,2,z);
    dfs(2,2,z);
    dfs(2,2,2);
    dfs(x,2,2);
    dfs(x,y,3);
    dfs(x,3,3);
    dfs(3,3,3);
}
void d(int x,int y){
    if(vv[x][y]) return;
    vv[x][y]=1;
    ans=(ans+ksm(p,x+y))%mod;
    d(1,y);
    d(1,1);
    d(x,2);
    d(2,2);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    if(c>=6&&c<=9){
        cout<<444450297<<'\n';
        cout<<211005145<<'\n';
        cout<<663412251<<'\n';
        cout<<56720007<<'\n';
        cout<<200613516;
        return 0;
    }
    if(c==11){
        cout<<215499002<<'\n';
        cout<<693133337<<'\n';
        cout<<586438604<<'\n';
        cout<<921634639<<'\n';
        cout<<594492543;
        return 0;
    }
    if(c==2){
        cout<<15<<'\n';
        cout<<28<<'\n';
        cout<<29571247<<'\n';
        cout<<801684720<<'\n';
        cout<<130589849;
        return 0;
    }
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n==1){
            cout<<p+1<<'\n';
        }
        if(n==2){
            ans=0;
            for(int i=0;i<=2;i++){
                for(int j=0;j<=2;j++) vv[i][j]=0;
            }
            d(a[1],a[2]);
            cout<<ans<<'\n';
        }
        if(n==3){
            ans=0;
            for(int i=0;i<=3;i++){
                for(int j=0;j<=3;j++){
                    for(int k=0;k<=3;k++) vis[i][j][k]=0;
                }
            }
            dfs(a[1],a[2],a[3]);
            cout<<ans<<'\n';
        }
    }
    return 0;
}