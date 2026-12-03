#include<bits/stdc++.h>
#define ll long long 
#define endl '\n'
using namespace std;
inline void sol(){
	ll a,b;cin>>a>>b;
	ll x=min(a,b),d=abs(a-b);
	ll ans=a*b/__gcd(a,b);
	for(ll i=1;i*i<=d;i++){//gcd
		if(d%i) continue;
		ll y=((x+i-1)/i)*i;
		ans=min(ans,y*(y+d)/i);
		ll j=d/i;
		y=((x+j-1)/j)*j;
		ans=min(ans,y*(y+d)/j);
	}
	cout<<ans<<endl;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--) sol();
	return 0;
}
