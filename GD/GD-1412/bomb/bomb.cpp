#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 2e5 + 10;

bitset<N> p, p2;

int c, t, n, q, u, v, w, r, rt1, rt2;
int rd[N];

ll a[N], b[N], l[N], r2[N], ml[N], mr[N];

vector<int> G[N];

inline void init() {
	
	ll s = 0;
	
	int i = rt1, st = 1;
	while(i != -1) {
		p[i] = 1;
		int _i = -1;
		s += a[i];
		l[st] = min(s, b[i]);
		for(auto j : G[i])
			if(!p[j]) _i = j;
		i = _i;
		st++;
	}
	
	s = 0;
	p = p2;
	i = rt2;
	st = 1;
	while(i != -1) {
		p[i] = 1;
		int _i = -1;
		s += a[i];
		r2[st] = min(s, b[i]);
		for(auto j : G[i])
			if(!p[j]) _i = j;
		i = _i;
		st++;
	}
	
	for(int i = 1; i <= n; i++) {
		ml[i] = max(ml[i + 1], l[i]);
		mr[i] = max(mr[i + 1], r2[i]);
	}
}

int main() {
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> c >> t;
	while(t-- ) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
			cin >> a[i] >> b[i];
		for(int i = 1; i < n; i++) {
			cin >> u >> v;
			rd[u]++;
			rd[v]++;
			G[u].push_back(v);
			G[v].push_back(u);
		}
		
		for(int i = 1; i <= n; i++) {
			if(rd[i] == 1 && !rt1)
				rt1 = i;
			else if(rd[i] == 1 && !rt2)
				rt2 = i;
		}
		
		init(); 
		
		for(int i = 1; i <= q; i++) {
			cin >> w >> r;
			w = min(w, n);
			r = min(r, n);
			cout << min(l[n - w], r2[n - w]) << " ";
		}
	}
	
	return 0;
}
