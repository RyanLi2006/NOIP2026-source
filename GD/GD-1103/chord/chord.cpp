#include <bits/stdc++.h>
using namespace std ;
namespace LIXUEAN{
	typedef long long ll ;
	typedef pair<ll,ll> Pir ;
	#define For(i,s,t)  for(ll i = s;i <= t;++ i)
	#define RFor(i,s,t) for(ll i = s;i >= t;-- i)
	#define fir         first
	#define sec         second
	//1000ms 1024M
	const ll T = 100 + 5,AB = 1e9 + 5 ;
	ll cid,a,b ;
	ll check(ll gcd){
		ll aa = (a + gcd - 1) / gcd ;
		ll bb = (b + gcd - 1) / gcd ;
		return aa * bb * gcd ;
	}
	void Main(){
		cin >> a >> b ;
		if(a > b)swap(a,b) ;
		if(a == b){ cout << a << '\n' ; return ; }
		ll d = b - a,ans = a * b ;
		for(ll i = 1;i * i <= d;++ i){
			if(d % i == 0)
				ans = min({ans,check(i),check(d / i)}) ;
		}
		cout << ans << '\n' ;
		return ;
	}
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0) ;
	freopen("chord.in","r",stdin) ;
	freopen("chord.out","w",stdout) ;
	int _ = 1 ;
	cin >> LIXUEAN::cid >> _ ;
	while(_ --)LIXUEAN::Main() ;
	return 0 ;
}
