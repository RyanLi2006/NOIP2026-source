#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF=0x3f3f3f3f3f3f3f3f;
ll c,t,a,b,d;
ll get_gcd(ll aa,ll bb) {
	if(bb==0) return aa;
	return get_gcd(bb,aa%bb);
}
void solve1() {
	ll ans=a*b/get_gcd(a,b);
	for(int i=1; i<=d; i++) {
		ll a1=a+i,b1=b+i,val=a1*b1/get_gcd(a1,b1);
		ans=min(ans,val);
	}
	cout<<ans<<"\n";
	return ;
}
void solve2() {
	ll ans=a*b/get_gcd(a,b);
	ll k=a/d;
	if(a%d!=0) k++;
	ll add=k*d-a;
	ll a1=a+add,b1=b+add,val=a1*b1/get_gcd(a1,b1);
	ans=min(ans,val);
	cout<<ans<<"\n";
	return ;
}
int main() {
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=b-a;
		if(d<=100000) solve1();
		else solve2();
	}
	return 0;
}
