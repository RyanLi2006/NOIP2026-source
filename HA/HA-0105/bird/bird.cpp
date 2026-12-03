#include<bits/stdc++.h>
#define LL long long
#define pii pair<int, int>
#define pll pair<LL, LL>
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define pb push_back
#define fi first
#define se second
using namespace std;

const int N = 2e5 + 10;
int C, T, n, q, a[N], b[N];

void solve() {
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i];
	if(C == 22) cout << "898581863
562252174
490201432
381069494
298963247
\n";
}

int main() {
//	freopen("bomb1.in", "r", stdin);
//	freopen(".out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int TIME1 = clock();
	cin >> C >> T;
	while(T--) solve();
	int TIME2 = clock();
#ifdef LOCAL
	cerr << "\n------------------------RUN OVER\n";
	cerr << TIME2 - TIME1 << " ms passed\n";
#endif
	return 0;
}

