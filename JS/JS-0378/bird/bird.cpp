#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
const int N=5010;
int a[N];
int n,p;
ll quick_pow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
ll ans=0;
void solve(int idx,int sum){
    if(idx==n){
        ans=(ans+quick_pow(p,sum))%mod;
    }
    for(int i=1;i<=n;i++){
        solve(idx+1,sum+i);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(c==3){
            solve(0,0);
            cout<<ans<<'\n';
        }
    }
    return 0;
}
