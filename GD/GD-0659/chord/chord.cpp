#include<bits/stdc++.h>
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define Rep(i,j,k) for(int i=j;i>=k;--i)
#define pb push_back
using namespace std;
using ll = long long;
using vi = vector<ll>;
const ll INFLL = 1e18;
void solve(){
	ll a, b; cin >> a >> b; if(a < b) swap(a, b);
	ll d = a - b, res = INFLL;
	if(!d){
		cout << a << "\n"; return;
	}
	vi G; G.pb(1ll), G.pb(d);
	ll w = a / __gcd(a, b) * b; res = min(res, w); 
	for(ll i=2;i*i<=d;++i){
		if(d % i == 0){
			G.pb(i); G.pb(d / i);
			while(d % i == 0) d /= i;		
		}
	} 
	for(auto v:G){
		if(b <= v){
			ll x = v - b, val = (b + x) / __gcd(a - b, v) * (a + x);
			res = min(res, val);
		}
		else{
			ll k = b / v + (b % v != 0), x = k * v - b;
			ll val = (b + x) / __gcd(a - b, b + x) * (a + x);
			res = min(res, val);
		}
	}
	cout << res << "\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, T = 1; cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
} 
