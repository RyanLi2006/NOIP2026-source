#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll chk(ll a,ll b,ll x){
	ll t=(x-b%x)%x;
	a+=t;b+=t;
	return a/x*b;
}
void solve(){
	ll a,b;cin>>a>>b;if(a<b)swap(a,b);
	ll ans=a/__gcd(a,b)*b;
	for(ll x=1;x*x<=a-b;x++){
		if((b-a)%x==0){
			ans=min(ans,chk(a,b,x));
			ans=min(ans,chk(a,b,(a-b)/x));
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int C,T;cin>>C>>T;while(T--)solve();return 0;
}
