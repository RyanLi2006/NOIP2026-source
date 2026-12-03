#include<bits/stdc++.h>
#define rep(i,a,b) for(ll i=(a);i<=(b);i++)
#define per(i,a,b) for(ll i=(a);i>=(b);i--)
#define fi first
#define se second
#define mk make_pair
using namespace std;
typedef long long ll;
typedef __int128 lll;
typedef pair<ll,ll> pll;
typedef double ld;
const ll inf=2e18;
ll C,T;
lll ans;
lll calc(ll k,ll a,ll b){
	ll x=(a%k==0?0:k-a%k);
	return (lll(a+x))*(b+x)/__gcd(a+x,b+x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>C>>T;
	while(T-->0){
		ll a,b;
		cin>>a>>b;
		if(a>b)	swap(a,b);
		ll d=b-a;
		ans=(lll(a))*b/__gcd(a,b);
		for(ll i=1;i*i<=d;i++)if(d%i==0){
			ans=min(ans,calc(i,a,b));
			ans=min(ans,calc(d/i,a,b));
		}
		cout<<((ll)ans)<<'\n';
	}
	return 0;
}
