#include<bits/stdc++.h>
#define int long long
using namespace std;

int c, t, n, q;

struct Node {
	int v, x, sum;
	pair<int, int> ed;
}a[500005];
stack<pair<int, int> > s; 

int search(int l, int r, int v) {
	if(l >= r) return l; 
	int mid = (l + r) / 2;
	if(a[mid].x > )
}

signed main() {
	
//	freopen("brave.in", "r", stdin);
//	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	cin >> c >> t;
	while(t--) {
		s.clear();
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i].v;
		for(int i = 1; i <= n; i++) cin >> a[i].x;
		for(int i = 1; i <= n; i++) a[i].sum = a[i - 1].sum + a[i].v;
		for(int i = 1; i <= n; i++) {
			while(!s.empty() && s.top().second + sum[i] - sum[s.top().first - 1] < a[i]) {
				a[s.top().first].ed = make_pair(i, s.top().second + sum[i] - sum[s.top().first - 1]);
				s.pop();
			}
			s.emplace(i, a[i]);
		}
		for(int i = 1; i <= q; i++) {
			int b, y, r;
			cin >> b >> y >> r;
			if(r > a[n].x) {
				cout << b << ' ';
				continue;
			}
			int now = search(1, n, r);
			while(r > 0) {
				int now = 
				while(a[i])
			}	
		}
	}
	
	return 0;
}
