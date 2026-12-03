#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int gcd(int x,int y) {
	if(x < y) swap(x,y); 
	return y == 0 ? x : gcd(y,x%y);
}
int lcm(int x,int y) {
	return x / gcd(x,y) * y;
}
void solve() {
	cin >> a >> b;
	if(a > b) swap(a,b);
	int c = b - a,ans = lcm(a,b);
	for(int i = 1;i * i <= c;i++){
		if(c % i == 0) {
			int p = i;
			ans = min(ans,lcm((a+p-1ll)/p*p,(b+p-1ll)/p*p));
		 	if(c / i != i){
		 		int p = c / i;
				ans = min(ans,lcm((a+p-1ll)/p*p,(b+p-1ll)/p*p));
			}
		}
	}

	cout<<ans<<'\n';
}
signed main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0); 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--) {
		solve();
	}
	return 0;
} 
