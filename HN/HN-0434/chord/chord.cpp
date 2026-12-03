#include <bits/stdc++.h>
#define int long long
using namespace std;

const int INF = 5e18;
int c, T, a, b;

void S(){
	cin >> a >> b;
	if(a == b) {cout << a << '\n'; return;}
	if(a < b) swap(a, b);
	int S = a - b, ans = INF;
	for(int i = 1; i * i <= S; i++){
		if(S % i == 0){
			int A = (a / i + bool(a % i)) * i;
			ans = min(ans, A * (A - S) / i);
		}
	}
	for(int i = 1; i * i <= S; i++){
		if(S % i == 0 && i != S / i){
			int j = S / i;
			int A = (a / j + bool(a % j)) * j;
			ans = min(ans, A * (A - S) / j);
		}
	}
	cout << ans << '\n';
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T; while(T--) S();
	return 0;
}
