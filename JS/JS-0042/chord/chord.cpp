#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(a,b,c) for(int a=(b);a<=(c);++a)
#define per(a,b,c) for(int a=(b);a>=(c);--a)
int c,T,a,b;
ll ans;
void chk(ll d){
	if(!d) return;
	ll x=(d-a%d)%d;
	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ans=1ll*a*b/__gcd(a,b);
		for(ll i=1;i*i<=b-a;++i) if((b-a)%i==0) chk(i),chk((b-a)/i);
		cout<<ans<<'\n';
	}
	return 0;
}
