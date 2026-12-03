#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
    return b==0?a:gcd(b,a%b);
}
ll lcm(ll a,ll b){
    return a/gcd(a,b)*b;
}
void solve(){
    ll a,b;
    cin>>a>>b;
    if(a<b)swap(a,b);
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    ll t=a-b,x=0;
    for(ll i=1;i<=t/i;i++){
        if(t%i!=0)continue;
        ll y=(b+i-1)/i*i-b;
        if(lcm(a+y,b+y)<lcm(a+x,b+x))x=y;
        y=(b+t/i-1)/(t/i)*(t/i)-b;
        if(lcm(a+y,b+y)<lcm(a+x,b+x))x=y;
    }
    cout<<lcm(a+x,b+x)<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}