#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD=1e9+7;
ll ans=0;
ll qpow(ll n,ll m){
    ll res=1;
    while(m){
        if(m&1) res=res*n%MOD;
        n=n*n%MOD;
        m>>=1;
    }
    return res;
}
set<vector<ll>> s;
void dfs(int f,int n,ll p,vector<ll> arr){
    if(f==n+1){
        if(s.find(arr)!=s.end()){
            return;
        }
        s.insert(arr);
        ll sum=0;
        for(int i=1;i<=n;i++){
            sum+=arr[i];
        }
        ans=(ans+qpow(p,sum))%MOD;
        return;
    }
    dfs(f+1,n,p,arr);
    for(int l=f;l>=1;l--){
        for(int r=f;r<=n;r++){
            vector<ll> t=arr;
            for(int i=l;i<=r;i++){
                t[i]=f;
            }
            dfs(f+1,n,p,t);
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n;
        ll p;
        cin>>n>>p;
        vector<ll> arr(n+1);
        for(int i=1;i<=n;i++){
            cin>>arr[i];
        }
        dfs(1,n,p,arr);
        cout<<ans<<'\n';
        ans=0;
        s.clear();
    }
    return 0;
}