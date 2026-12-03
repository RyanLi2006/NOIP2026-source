#include<iostream>
using namespace std;
using ll=long long;
int a[5010];
ll mod=1e9+7;
ll qsm(ll a,ll b){
    ll ans=1;
    while(b){
        if(b%2)(ans*=a)%=mod;
        (a*=a)%=mod;
        b/=2;
    }
    return ans;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        ll t=1,ans=1;
        for(int i=1;i<=n;i++){
            t=t*i;
            ans*=qsm(p,t);
        }
        cout<<ans<<'\n';
    }

}
