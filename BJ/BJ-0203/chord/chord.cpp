#include<iostream>
using namespace std;
using ll=long long;
ll gcd(ll x,ll y){
    if(!y) return x;
    return gcd(y,x%y);
}
ll lcm(ll x,ll y){
    return x/gcd(x,y)*y;
}
void work(){
    // cout<<"---------------------------------\n";
    ll a,b;
    cin>>a>>b;
    // cout<<"origin:"<<a<<' '<<b<<'\n';
    if(a>b) swap(a,b);
    ll diff=b-a;
    ll ans=lcm(a,b);
    for(int i=1;i*i<=diff;i++){
        if(diff%i) continue;
        ll a1=(a+i-1)/i*i;
        ll b1=(b+i-1)/i*i;
        // cout<<i<<":"<<a1<<' '<<b1<<'\n';
        // cout<<"diff:"<<a1-a<<' '<<b1-b<<'\n';
        ans=min(ans,lcm(a1,b1));
        int j=diff/i;
        ll a2=(a+j-1)/j*j;
        ll b2=(b+j-1)/j*j;
        ans=min(ans,lcm(a2,b2));
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(nullptr)->sync_with_stdio(false);
    // ll a=7,b=4;
    // for(int i=0;i<=30;i++) cout<<lcm(a+i,b+i)<<'\n';
    int c,t;
    for(cin>>c>>t;t;t--) work();
    return 0;
}