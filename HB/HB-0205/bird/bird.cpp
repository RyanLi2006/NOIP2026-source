#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const int M=1e9+7;
using ll=long long;
ll fpow(ll a,ll b){
    ll temp=1; ll ans=a;
    ll b0=b;
    while(b){
        
        if(b>=1 && b<b0) ans=ans*ans%M;
        if(b&1) temp=temp*a*1ll%M;
        //cout<<"b="<<b<<", "<<"ans="<<ans<<" "<<endl;
        b>>=1;
    }
    return ans*temp%M;
    /*int t=log2(b);
    while(t){
        ans=ans*ans%M;
        b>>=1;
    }*/
}
int a[N];
int s[N];
ll ans;
void init(int n){
    for(int i=1;i<=n;++i) s[i]=0;
    ans=0;

}
void solve(){
    int n,p; cin>>n>>p;
    init(n);
    bool f_B=1;
    for(int i=1;i<=n;++i) {
        cin>>a[i];
        if(a[i]) f_B=0;
    }
    for(int i=1;i<=n;++i) s[i]=s[i-1]+a[i];

    if(f_B) 
    for(int i=1;i<=n;++i) 
        for(int l=1;l<=i;++l)
            for(int r=i;r<=n;++r){
                ll sum=s[n]-(s[r]-s[l-1])+a[i]*1ll*(r-l+1);
                ans=(ans+fpow(p,sum))%M;
            }
    cout<<ans<<endl;
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t; cin>>c>>t;
    for(int i=1;i<=t;++i) solve();
    return 0;
}