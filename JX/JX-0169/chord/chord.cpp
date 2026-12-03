#define ll long long
#include<bits/stdc++.h>
using namespace std;
const int N=200010;

ll lcm(ll x,ll y){return y*x/__gcd(x,y);}

void solve(){
    ll a,b;
    cin>>a>>b;
    if(a==b){cout<<a<<"\n";return;}
    if(a>b) swap(a,b);
    if(b%a==0){cout<<b<<"\n";return;}
    ll ans=lcm(a,b);
    if(b-a>a){
        for(ll i=2;i*i<=(b-a);i++)
            if((b-a)%i==0){
                if(i>=a) ans=min(ans,lcm(a+(i-a),b+(i-a)));
                if((b-a)/i>=a) ans=min(ans,lcm(a+((b-a)/i-a),b+((b-a)/i-a)));
            }
    }
    ll x=(a%(b-a)==0?0:(b-a)-a%(b-a));
    a+=x,b+=x;
    cout<<min(ans,lcm(a,b))<<"\n";
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int t=1,c;
    cin>>c>>t;
    while(t--) solve();
}
