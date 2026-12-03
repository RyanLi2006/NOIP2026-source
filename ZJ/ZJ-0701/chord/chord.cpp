#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N = 1e6 + 10;

int a,b;

int gcd (int x,int y){
	if (!y) return x;
	return gcd(y,x % y);
}
int lcm (int x,int y){ return x / gcd(x,y) * y; }
int calc (int t){
	if (!(a % t)) return lcm(a,b);
	int x = t - a % t;
	return lcm(a + x,b + x);
}
void solve(){
	cin >> a >> b;
	if (a > b) swap(a,b);
	int ans = lcm(a,b);
	for (int i = 1 ; i * i <= b - a ; i++){
		if ((b - a) % i) continue;
		ans = min(ans,calc(i));
		ans = min(ans,calc((b - a) / i));
	}
	cout << ans << endl;
}
signed main(){
	//freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int cid,T = 1; cin >> cid >> T;
	while (T--) solve();
	return 0;
}