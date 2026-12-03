#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 7, INF = 1e9 + 1000;
int c, T, n, Q, a[N], b[N];

void S(){
	cin >> n >> Q;
	for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for(int i = 1; i < n; i++){
		int u, v; cin >> u >> v;
	}
	a[n + 1] = 0;
	vector<pair<int, int>> p, q;
	p.push_back({0, 0});
	q.push_back({0, n + 1});
	for(int i = 1, mx1 = 0, mx2 = 0; i <= n; i++){
		int zrr = min(max(mx1, min(a[i] + a[i - 1] + a[i + 1], b[i])), max(mx2, min(a[i] + a[i + 1], b[i])));
		while(!p.empty() && p.back().first >= zrr) p.pop_back();
		p.push_back({zrr, i});
		mx1 = max(mx1, min(a[i] + a[i - 1], b[i])), mx2 = max(mx2, min(a[i] + a[i + 1], b[i]));
	}
	for(int i = n, mx1 = 0, mx2 = 0; i >= 1; i--){
		int zrr = min(max(mx1, min(a[i] + a[i - 1] + a[i + 1], b[i])), max(mx2, min(a[i] + a[i - 1], b[i])));
		while(!q.empty() && q.back().first >= zrr) q.pop_back();
		q.push_back({zrr, i});
		mx1 = max(mx1, min(a[i] + a[i + 1], b[i])), mx2 = max(mx2, min(b[i], a[i] + a[i - 1]));
	}
	while(Q--){
		int w, z; cin >> w >> z;
		int l = 0, r = INF, ans = -114514;
		while(l <= r){
			int mid = (l + r) >> 1;
			auto u = upper_bound(p.begin(), p.end(), make_pair(mid, INF)); --u;
			auto v = upper_bound(q.begin(), q.end(), make_pair(mid, INF)); --v;
			if((*v).second - (*u).second <= w + 2) ans = mid, r = mid - 1;
			else l = mid + 1;
		}
		cout << ans << ' ';
	}
	cout << '\n';
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> T; while(T--) S();
	return 0;
}
