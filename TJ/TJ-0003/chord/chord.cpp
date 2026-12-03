#include<bits/stdc++.h>
using namespace std;

namespace z {
#define int long long
const int N = 5e5 + 5;

void main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C, T; cin >> C >> T;
	while(T--) {
		int a, b; cin >> a >> b;
		int t = abs(a - b);
		int ans = a * b / __gcd(a, b);
		for(int i = 1; i * i <= t; i++) {
			if(t % i == 0) {
				int d = i;
				int x = d - a % d; x %= d;
				ans = min(ans, (a + x) * (b + x) / d);
				d = t / i;
				x = d - a % d; x %= d;
				ans = min(ans, (a + x) * (b + x) / d); 
			}
		}
		cout << ans << '\n';
	}
}

#undef int

} 

int main() {
	z::main();
	return 0;
}
