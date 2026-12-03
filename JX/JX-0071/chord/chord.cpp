#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c;int t;
ll gcd(ll x,ll y){
    if (x>y)swap(x,y);
    if(x==1ll)return 1ll;
    if (y%x==0ll)return x;
    else {
        return gcd(y%x,x);
    }
}
ll lcm(ll x,ll y){
    ll www=gcd(x,y);
    return ((x*y)/www);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if (a>b)swap(a,b);
        if (b-a==1ll){cout<<a*b<<"\n";continue;}
        if (a==b){cout<<a<<"\n";continue;}
        ll ans=lcm(a,b);
        ll p=ans;
        for (ll i=1ll;i<=p;i++){
            ans=min(ans,lcm(a+i,b+i));
        }
        cout<<ans<<"\n";
    }
}
