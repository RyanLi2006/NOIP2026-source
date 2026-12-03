#include<bits/stdc++.h>

using namespace std;
typedef long long ll;

ll a,b,ans,delta;
void upd(ll g) {
	ll x;
	x = g-b;
	if(x < 0) return;
	ans = min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
}
void solve() {
	cin >> a >> b;
	if(a < b) swap(a,b);
	ans = a*b/__gcd(a,b);
	delta = a-b;
	for(ll g = 1; g <= delta/g; ++g) {
		if(delta%g == 0) {
			upd(g);
			upd(delta/g);
		}
	}
	cout << ans << '\n';
	return;
} 

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--) {
		solve();
	}
	return 0;
}
