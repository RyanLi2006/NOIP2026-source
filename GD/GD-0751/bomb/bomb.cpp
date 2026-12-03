#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500010;
int a[N], b[N];
vector<int> vec[N];
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);	
	int c, T; cin >> c >> T;
	while(T --) {
		int n, p, sum = 0; cin >> n >> p;
		for(int i = 1;i <= n;i ++) cin >> a[i] >> b[i];
		sort(b + 1, b + 1 + n);
		for(int i = 1;i <= n;i ++) sum += b[i]; 
		for(int i = 1;i < n;i ++) {
			int u, v; cin >> u >> v;
			vec[u].push_back(v);
			vec[v].push_back(u);
		}
		while(p --) {
			int w, r; cin >> w >> r;
			cout << b[n] - b[min(n, w + r)] << endl;
		}
	} 
	return 0;
} 
