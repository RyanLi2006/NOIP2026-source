#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define PLL pair<ll,ll>
const ll N=1e6+10;
const ll P=1e9+7;
ll c,t;
void solve1(){
	ll mn=1e18;
	ll a,b;
	cin>>a>>b;
    for(ll x=0;x<=abs(a-b);x++){
        if((a+x)*(b+x)/__gcd(a+x,b+x)<mn){
            mn=min(mn,(a+x)*(b+x)/__gcd(a+x,b+x));
        }
    }
    cout<<mn<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
        if(c<=15){
            solve1();
        }
        else if(c<=18){
            ll a,b;
            cin>>a>>b;
            ll x=max(a,b)-2*min(a,b);
            cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<"\n";
        }
	}
	return 0;
}
