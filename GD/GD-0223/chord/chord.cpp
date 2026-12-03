#include <bits/stdc++.h>
#define int long long
using namespace std;
int calc(int a, int b, int g){
	int t = (a - 1) / g + 1;
	int x = t * g - a;
	a += x, b += x;
	return a * b / __gcd(a, b);	
}
int cid, T;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	for(cin >> cid >> T; T --> 0;){
		int a, b; cin >> a >> b;
		if(a == b){cout << a << "\n"; continue;}
		int d = abs(a - b), ans = 1LL << 60;
		for(int i=1; i*i<=d; i++) if(d % i == 0){
			ans = min(ans, calc(a, b, i));
			ans = min(ans, calc(a, b, d / i));
		}
		cout << ans << "\n";
	}
	return 0;
}
