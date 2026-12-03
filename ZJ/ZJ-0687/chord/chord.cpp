#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b, ans;
void query(int p){
	int x = p - a % p;
	if(x == p)	x = 0;
	// cerr << p << ' ' << x << '\n';
	int now = (a + x) / __gcd(b + x, a + x) * (b + x);
	if(now < ans)	ans = now;
}
void solve(){
	cin >> a >> b;
	int d = abs(a - b);
	ans = a / __gcd(a, b) * b;
	for(int i = 1; i * i <= d; i++){
		if(d % i == 0){
			query(i);
			if(i * i != d)	query(d / i);
		}
	}
	cout << ans << '\n';
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int _, T;
	cin >> _ >> T;
	while(T--)	solve();
	return 0;
}