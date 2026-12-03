#include<bits/stdc++.h>
using namespace std;
typedef long long LL;

LL gcd(LL a, LL b){
	if(a < b) swap(a, b);
	return (b == 0 ? a : gcd(b, a % b));
}

void solve1(){
	LL a, b;
	cin >> a >> b;
	if(a < b) swap(a, b);
	
	LL ans = LLONG_MAX;
	for(LL i = 0; i <= a + b; i++){
		ans = min(ans, (a+i) * (b+i) / gcd((a+i), (b+i)));
	}
	cout << ans << '\n';
}

void solve2(){
	LL a, b;
	cin >> a >> b;
	cout << a * b << '\n';
}

void solve3(){
	LL a, b;
	cin >> a >> b;
	if(a < b) swap(a, b);
	
	LL ans = LLONG_MAX;
	for(LL i = 0; i <= a - b + 10; i++){
		ans = min(ans, (a+i) * (b+i) / gcd((a+i), (b+i)));
	}
	cout << ans << '\n';
}

void solve4(){
	LL a, b;
	cin >> a >> b;
	if(a < b) swap(a, b);
	
	if(a - b <= b) cout << a * b << '\n';
	else cout << 2 * (a - b) << '\n';
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while(t--){
		if(10 <= c && c <= 12) solve2();
		else if(13 <= c && c <= 15) solve3();
		else if(16 <= c && c <= 18) solve4();
		else solve1();
	}
	
	return 0;
}
