#include<bits/stdc++.h>
using namespace std;
#define int long long
#define debug(x) cout<<#x<<" : "<<x<<'\n';
#define F(i,j,k) for(int i=j;i<=k;i++)
int n, p;
vector<int>a;
const int mod = 1e9+7;
int gv(int sum) {
	int val = 1;
//				debug(sum);
	F(i, 1, sum) {
		val *= p;
		val %= mod;
	}
	return val;
}
void force() {
	vector<int>b(n + 1);
	b = a;
	int ans = 0;
	map<vector<int>, int>vis;
	vis[b] = accumulate(a.begin(), a.end(), 0ll);
	function<void()>dfs = [&]()->void{
		F(x, 1, n) {
			for (int l = 1; l <= x; l++) {
				for (int r = x; r <= n; r++) {
					vector<int>bk = b;
					for (int i = l; i <= r; i++) {
						b[i] = x;
					}
					if (!vis.count(b)) {
						int sum = 0;
						F(i, 1, n)sum += b[i];
						vis[b] = sum;
						dfs();
					}
					b = bk;
				}
			}
		}
	};
	dfs();
	for (pair<vector<int>, int>x : vis) {
//		for(int i=1;i<=n;i++){
//			cout<<x.first[i]<<' ';
//		}
//		cout << '\n';
		ans += gv(x.second);
		ans %= mod;
	}
	cout << ans << '\n';
}
signed main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		a.assign(n + 1, 0);
		F(i, 1, n)cin >> a[i];
		if (n <= 6) {
			force();
		}
	}
	return 0;
}
/*
0 1
3 1
2 1 0

0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 3
2 1
0 0
3 1
0 0 0
4 1
0 0 0 0

*/