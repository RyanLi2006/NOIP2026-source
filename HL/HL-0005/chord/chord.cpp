#include <bits/stdc++.h>
using namespace std;

namespace OI {

#define int long long
#define endl "\n"

int c, T;

int a, b, m, delta;

void solve() {
	cin >> a >> b;
	m = min(a, b);
	delta = abs(a - b);
	int ans = a * b / __gcd(a, b);
	
	for (int g = 1; g <= sqrt(delta); g++) {
		if (delta % g)
			continue;
		int k = (m + g - 1) / g;
		ans = min(ans, k * k * g + k * delta);
		
		int G = delta / g;
		k = (m + G - 1) / G;
		ans = min(ans, k * k * G + k * delta);
	}
	cout << ans << endl;
}

void main() {
	cin >> c >> T;
	while (T--) {
		solve();
	}
}

#undef int
#undef endl

}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	
	OI::main();
	
	return 0;
}
