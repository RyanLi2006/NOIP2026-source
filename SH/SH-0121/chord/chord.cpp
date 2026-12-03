#include<bits/stdc++.h>
using namespace std;
#define sc cerr
#define rep(i,l,r) for(auto i=(l);i<=(r);i++)
#define irep(i,l,r) for(auto i=(l);i>=(r);i--)
#define qlog(x) {sc<<#x<<" = "<<(x)<<"\n";}
#define qloga(a,l,r) {sc<<#a<<": "; rep(I,l,r){sc<<a[I]<<" ";} sc<<"\n";}
#define qlogS(a) {sc<<#a<<": "; for(const auto &I:(a)){sc<<I<<" ";} sc<<"\n";}
typedef long long ll;

ll solve(){
	ll a,b; cin>>a>>b;
	if(a==b)return a;
	if(a<b)swap(a,b);


	vector<ll> d;
	{
		ll x=a-b;
		for(ll i=1;i*i<=x;i++)if(x%i==0){
			d.push_back(i);
			if(i*i!=x)d.push_back(x/i);
		}
	}
	__int128 ans=a/__gcd(a,b)*b;
	for(ll y:d){
		ll x=(a+y-1)/y*y-a;
		ans=min(ans,(__int128)(a+x)/__gcd(a+x,b+x)*(b+x));
	}
	return (ll)ans;
}

signed main(){
	(void)!freopen("chord.in","r",stdin);
	(void)!freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);

	int C,T; cin>>C>>T;
	while(T--)cout<<solve()<<"\n";
}
