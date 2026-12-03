#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=20,mod=1e9+7;
ll n,p,a[N],b[N],ans=0;
map<vector<int>,int> mp;
ll sum=0;
ll qpow(ll aa,ll bb,ll md){
    ll res=1;
    while(bb){
        if(bb&1){
            res=res*aa%md;
        }
        aa=aa*aa%md;
        bb/=2;
    }
    return res;
}
void dfs(int pos){
    if(pos==n+1){
        ll sum=0;
        vector<int> xx;
        for(int i=1;i<=n;i++){
            sum+=b[i];
            xx.push_back(b[i]);
        }
        if(mp.find(xx)!=mp.end()){
            return ;
        }
        mp[xx]=1;
        ans+=qpow(p,sum,mod);
        ans%=mod;
        return ;
    }
    int tmp[20];
    for(int i=1;i<=n;i++){
        tmp[i]=b[i];
    }
    dfs(pos+1);
    for(int y=1;y<=n;y++)
    for(int l=1;l<=y;l++)
    for(int r=y;r<=n;r++){
        for(int i=1;i<=n;i++){
            b[i]=tmp[i];
        }
        for(int i=l;i<=r;i++){
            b[i]=y;
        }
        dfs(pos+1);
    }
    return ;
}
void solve(){
    mp.clear();
    cin >>n>>p;
    for(int i=1;i<=n;i++){
        cin >>a[i];
        b[i]=a[i];
    }
    ans=0;
    dfs(1);
    cout <<ans<<"\n";
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
