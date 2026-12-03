#include<iostream>
using namespace std;
#define ll long long

void solve(){
    ll a,b;
    cin>>a>>b;
    ll ans=1e18;
    if(a==b)ans=a;
    for(ll i=1;i*i<=llabs(a-b);i++){
        if(llabs(a-b)%i)continue;
        ll j=llabs(a-b)/i;
        ans=min(ans,((a+i-1)/i*i)*((b+i-1)/i*i)/i);
        ans=min(ans,((a+j-1)/j*j)*((b+j-1)/j*j)/j);
    }
    cout<<ans<<"\n";
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
}
// big#Surprise@26