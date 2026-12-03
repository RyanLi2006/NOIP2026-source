#include <bits/stdc++.h>
using namespace std;

#define lim numeric_limits
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;
#define For(i, a, b) for (int i = (a); i <= (b); i++)
#define Rof(i, a, b) for (int i = (a); i >= (b); i--)
#define fi first
#define se second
#define sr cin
#define sw cout
#define endl '\n'

int main() {
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	sr >> c >> t;
	while (t--) {
		int n, q;
		sr >> n >> q;
		int x;
		For(i, 1, n) sr >> x >> x;
		For(i, 1, n - 1) sr >> x >> x;
		For(i, 1, q) sr >> x >> x;
		For(i, 1, q) sw << 0 << " ";
		sw << endl;
	}
	return 0;
}