#include <bits/stdc++.h>
using namespace std;

namespace gxk {
	void main() ;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	gxk::main();
	return 0;
}

// ---

#define int long long
#define rep(x, l, r) for (int x = (l); x <= (r); x++)
#define per(x, r, l) for (int x = (r); x >= (l); x--)

namespace Maky {
	template <typename T> inline void chkmin(T &x, T y) {
		x = (x < y ? x : y);
		return ;
	}
	template <typename T> inline void chkmax(T &x, T y) {
		x = (x > y ? x : y);
		return ;
	}
} using namespace Maky;

namespace gxk {
	int C, T, a, b, Ans;
	
	void chk(int d) {
		int A = a % d, B = b % d;
		if (A != B) return ;
		int x = d - A;
		x %= d;
		chkmin(Ans, (a + x) / d * (b + x));
		return ;
	}
	
	void main() {
		cin >> C >> T;
		while (T--) {
			Ans = 6e18;
			cin >> a >> b;
			if (a > b) swap(a, b);
			if (a == b) {
				cout << a << '\n';
			} else {
				int n = b - a;
				for (int i = 1; i * i <= n; i++) {
					if (n % i == 0) chk(i), chk(n / i);
				}
			cout << Ans << '\n';
			}
		}
		
		return ;
	}
}
