#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010,mod=1e9+7;
int n,p;
int a[N];
unordered_map<int,bool>mp;
int lty=0;
int qpow(int x,int y){
    int yzl=1;
    for(;y;y>>=1){
        if(y&1) yzl=yzl*x%mod;
        x=x*x%mod;
    }
    return yzl;
}
int fun(int *k){
    int miku=0;
    for(int i=1,t=1;i<=n;i++,t*=n){
        miku+=t*k[i];
    }
    return miku;
}
void dfs(int *k){
    // cout<<"Fa:"<<fun(k)<<":\n";
    vector<int>ppp(n+10);
    for(int i=1;i<=n;i++) ppp[i]=k[i];
    for(int st=1;st<=n;st++){
        for(int l=1;l<=st;l++){
            for(int r=st;r<=n;r++){
                for(int kt=l;kt<=r;kt++){
                    k[kt]=st;
                }
                if(!mp.count(fun(k))){
                    int teto=0;
                    // cout<<"  ";
                    for(int i=1;i<=n;i++){
                        teto+=k[i];
                        // cout<<k[i]<<" ";
                    }
                    // cout<<"\n";
                    lty+=qpow(p,teto);
                    lty%=mod;
                    mp[fun(k)]=1;
                    dfs(k);
                }
                for(int kt=l;kt<=r;kt++){
                    k[kt]=ppp[kt];
                }
            }
        }
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    lty=0;
    int teto=0;
    for(int i=1;i<=n;i++){
        teto+=a[i];
    }
    lty+=qpow(p,teto);
    lty%=mod;
    mp[fun(a)]=1;
    dfs(a);
    cout<<lty<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
