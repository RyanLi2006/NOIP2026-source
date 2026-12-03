#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF = 2e18;

int c, t, a, b; ll ans;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--){
		cin >> a >> b; ans = INF;
		if (a < b) swap(a, b);
		if (a == b){ cout << a << "\n"; continue; }
		int d = a - b;
		for (int i=1; 1ll*i*i<=d; i++){
			if (d % i) continue;
			int w = i;
			int A = ((a % w) ? (a + w - (a % w)) : a);
			int B = ((b % w) ? (b + w - (b % w)) : b);
			ans = min(ans, 1ll * A * B / w);
			w = d / i;
			A = ((a % w) ? (a + w - (a % w)) : a);
			B = ((b % w) ? (b + w - (b % w)) : b);
			ans = min(ans, 1ll * A * B / w);
		}
		cout << ans << "\n";
	}
	return 0;
}