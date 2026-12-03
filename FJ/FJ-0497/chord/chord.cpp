#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF=4e18;
int c,t;
ll a,b,d,ans;
inline ll cal(ll x){
	if(a%x!=b%x) return INF; 
	ll na=a+x-a%x,nb=b+x-b%x;
	return na/__gcd(na,nb)*nb;
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=b-a;
		ans=a/__gcd(a,b)*b;
		for(ll i=1LL;i*i<=d;i++){
			if(d%i) continue;
			ans=min(ans,cal(i));
			if(i*i<d) ans=min(ans,cal(d/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
