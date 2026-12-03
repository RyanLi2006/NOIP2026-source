/**********************
  AUTHOR BY "ILWF^_^"
  author by "ILWF^_^"
**********************/
#include<bits/stdc++.h>
#define LM LLONG_MAX 
#define ILW return
#define F 0
using namespace std;
using ll = long long;
const ll N = 200005;
const ll mod = 1e9 + 7;
ll a , b;
void solve(){
	cin >> a >> b;
	if(a > b) swap(a , b);
	ll diff = b - a;
	if(diff == 0){
		cout << a << '\n';
		ILW;
	}
	ll ans = LM;
	for(ll i = 1;i * i <= diff;i++){
		ll fact = i;
		{
			if(diff % fact != 0) continue;
			ll x = (fact - (a % fact)) % fact;
			ll res = (a + x) * (b + x) / fact;
			ans = min(ans , res);
		}
		fact = diff / i;
		{
			if(diff % fact != 0) continue;
			ll x = (fact - (a % fact)) % fact;
			ll res = (a + x) * (b + x) / fact;
			ans = min(ans , res);
		}
	}
	cout << ans << '\n';
}
int main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c , t = 1;
	cin >> c >> t;
	while(t--) solve();
	ILW F; 
}
