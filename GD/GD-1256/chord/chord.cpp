#include <bits/stdc++.h>
#define up(a,b,c) for(int (a)=(b);(a)<=(c);(a)++)
#define dn(a,b,c) for(int (a)=(b);(a)>=(c);(a)--)
#define fst first
#define sed second
#define pref static inline
using namespace std;
using ll=long long;using pii=pair<int,int>;using vi=vector<int>;
namespace my{
	const int N=5e5;
	pref ll lcm(ll x,ll y){
		return x/__gcd(x,y)*y;
	}
	ll ans,a,b;
	void upd(ll d){
		ll x=d-(a%d);
		ans=min(ans,lcm(a+x,b+x));
	}
	pref void SOLVE(){
		cin>>a>>b;if(a<b)swap(a,b);
		ans=lcm(a,b);
		ll d=a-b;
		ll root=((ll)(sqrtl(d)));
		up(i,1,root)if(!(d%i))upd(i),upd(d/i);
		cout<<ans<<'\n';
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
	int _=1;cin>>_>>_;
	while(_--)my::SOLVE();return 0;
}
