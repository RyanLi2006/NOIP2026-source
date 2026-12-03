#include<iostream>
#include<vector>
#include<set>
using namespace std;

#define ll long long
const int maxn=5000+10,mod1=998244353,mod2=1e9+7;
int n,p,ai[maxn],qpow[maxn],ans;
set<ll> vis;

ll myhash(){
    int p1=1,p2=1;
    for(int i=1;i<=n;i++)p1=((ll)p1*(n+1)%mod1+ai[i])%mod1,p2=((ll)p2*(n+1)%mod2+ai[i])%mod2;
    return (ll)p1*mod2+p2;
}
void dfs(){
    ll x=myhash();
    if(vis.count(x))return;
    int sum=0;
    for(int i=1;i<=n;i++)sum+=ai[i];
    ans=(ans+qpow[sum])%mod2;
    vis.insert(x);
    int* bak=new int[n+1];
    /*for(int i=1;i<=n;i++)for(int l=1;l<=i;l++){
        for(int j=l;j<i;j++)bak[j]=ai[j],ai[j]=i;
        for(int r=i;r<=n;r++){
            bak[r]=ai[r];
            ai[r]=i;
            dfs();
        }
        for(int r=l;r<=n;r++)ai[r]=bak[r];
    }*/
    for(int i=1;i<=n;i++){
        for(int l=i;l>=1;l--){
            bak[l]=ai[l];
            ai[l]=i;
            dfs();
        }
        for(int l=1;l<=i;l++)ai[l]=bak[l];
        for(int r=i;r<=n;r++){
            bak[r]=ai[r];
            ai[r]=i;
            dfs();
        }
        for(int r=i;r<=n;r++)ai[r]=bak[r];
    }
    delete[] bak;
}


void solve(){
    cin>>n>>p; ans=0; vis.clear();
    qpow[0]=1; for(int i=1;i<=n*n;i++)qpow[i]=(ll)qpow[i-1]*p%mod2;
    for(int i=1;i<=n;i++)cin>>ai[i];
    dfs(); cout<<ans<<endl;
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out","w",stdout);
    int tc,T; cin>>tc>>T;
    while(T--)solve();
}