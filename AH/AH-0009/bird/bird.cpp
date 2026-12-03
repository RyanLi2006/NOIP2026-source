#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;
#define ll long long
#define mod 1000000007
const int N=5005;
int n,p;
int a[N];
namespace sub1{
    const int N1=8;
    const int M=2e6+5;
    int pw[N],pwp[M];
    bool vs[M];
    ll ans=0;
    void dfs(int x){
        if(vs[x]) return;
        vs[x]=1;
        vector<int>aa(n+1,0);
        int xx=x,sm=0;
        for(int i=1;i<=n;i++){
            aa[i]=xx%(n+1);
            // cout<<aa[i]<<' ';
            sm+=aa[i];
            xx/=(n+1);
        }
        // cout<<'\n';
        ans+=pwp[sm];
        if(ans>=mod) ans-=mod;
        for(int l=1;l<=n;l++){
            for(int r=l;r<=n;r++){
                for(int x=l;x<=r;x++)if(x==l||x==r){
                    vector<int>b(n+1,0);
                    for(int i=1;i<l;i++) b[i]=aa[i];
                    for(int i=l;i<=r;i++) b[i]=x;
                    for(int i=r+1;i<=n;i++) b[i]=aa[i];
                    int y=0;
                    for(int i=1;i<=n;i++){
                        y+=pw[i-1]*b[i];
                    }
                    dfs(y);
                }
            }
        }
    }
    void solve(){
        memset(vs,0,sizeof(vs));
        ans=0;
        pw[0]=1;
        for(int i=1;i<=n;i++) pw[i]=pw[i-1]*(n+1);
        pwp[0]=1;
        for(int i=1;i<=n*n;i++) pwp[i]=1ll*pwp[i-1]*p%mod;
        int rot=0;
        for(int i=1;i<=n;i++) rot+=a[i]*pw[i-1];
        dfs(rot);
        cout<<ans<<'\n';
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int cid,test;
    cin>>cid>>test;
    if(cid<=2){
        while(test--){
            cin>>n>>p;
            for(int i=1;i<=n;i++) cin>>a[i];
            sub1::solve();
        }
    }

    return 0;
}