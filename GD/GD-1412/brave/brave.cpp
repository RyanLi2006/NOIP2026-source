#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 5e5 + 10;

bool flag = 1;

ll c, t, n, q;
ll b[N], y[N], ti[N], a[N], x[N], ma[N], s[N], s2[N];

inline void solve(int l, int r,int f, int id) {
	
	while((l > 0 && a[l] <= b[id]) || (a[r] <= b[id] && r <= n)) {
		if(f == 1 && a[r] <= b[id] && r <= n) {
			ti[id] -= x[r] - y[id];
			y[id] = x[r];
			if(ti[id] < 0)break;
			b[id] += a[r];
			r++;
		}
		else if(f == 1) {
			if(r > n) break;
			ti[id] -= x[r] - y[id];
			y[id] = x[r];
			f = -1;
		}
		
		if(ti[id] < 0)break;
		
		if(f == -1 && a[l] <= b[id] && l > 0) {
			ti[id] -= y[id] - x[l];
			y[id] = x[l];
			if(ti[id] < 0)break;
			b[id] += a[l];
			l--;
		}
		else if(f == -1) {
			if(l < 1) break;
			ti[id] -= y[id] - x[l];
			y[id] = x[l];
			f = 1;
		}
		
		if(ti[id] < 0)break;
	}
}

inline void init() {
	for(int i = 1; i <= n; i++) {
		s[i] = s[i - 1] + a[i];
		s2[i] = s2[i - 1] + x[i] - x[i - 1];
		ma[i] = max(ma[i - 1], a[i] - s[i - 1]);
	}
}

inline void solve2(int id) {
	int w1 = upper_bound(ma + 1, ma + n + 1, b[id]) - ma - 1;
	if(b[id] >= ma[n]) w1 = n;
	int w2 = upper_bound(s2 + 1, s2 + n + 1, ti[id] + y[id]) - s2 - 1;
	if(ti[id] + y[id] >= s2[n]) w2 = n;
	b[id] += s[min(w1, w2)];
}

int main() {
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> c >> t;
	while(t--) {
		
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		
		init();
		
		for(int i = 1; i <= q; i++) {
			
			cin >> b[i] >> y[i] >> ti[i];
			
			if(y[i] >= x[1])
				flag = 0;
		}
		
		for(int i = 1; i <= q; i++) {
			int l = lower_bound(x + 1, x + n + 1, y[i]) - x - 1;
			int r = l + 1;
			
			if(n * q > 2e8 && flag) {
				solve2(i);
				cout << b[i];
				if(i != q) cout << " ";
				continue;
			}
			
			solve(l, r, 1, i);
			cout << b[i];
			if(i != q) cout << " ";
		}
		
		cout << '\n';
	}
	return 0;
}
