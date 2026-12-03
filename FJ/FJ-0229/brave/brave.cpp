#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 5e5 + 10;
int a[N];
int x[N];
int d[N];
int sa[N];
	int n, q;
struct LIst {
	int pre, nxt, x, a;
}l[N];

//inline void RIght(int i) {
//	while(~l[i].pre)
//}
//
//inline void LEft(int i) {
//	
//}

inline void del(int p) {
	if(l[p].pre == -1 &&l[p].nxt == -1) return ;
	if(~l[p].pre) l[l[p].pre].nxt = l[p].nxt;
	else l[l[p].nxt].pre = -1;
	if(~l[p].nxt) l[l[p].nxt].pre = l[p].pre;
	else l[l[p].pre].nxt = -1; 
}

inline int SLOOv() {
	int b, y, r;
	cin >> b >> y >> r;
	int t = 0;
	int p = lower_bound(x + 1, x + 1 + n, y) - x - 1;
	
	while(1) {
		bool f = 0;
		// right
		p = l[p].nxt;
		if(p == -1) return b;
		t += l[p].x - y;
		y = l[p].x;
		if(t > r) return b;
		while(b >= l[p].a) {
			f = 1;
			b += l[p].a;
			if(l[p].nxt == -1) return b;
			t += l[l[p].nxt].x - y;
			y = l[l[p].nxt].x;
			if(t > r) return b;
			int _p = p;
			p = l[p].nxt;
			del(_p);
		}
		// defeated
		// ×ªÏò left
		p = l[p].pre;
		if(p == -1) return b;
		t += y - l[p].x;
		y = l[p].x;
		if(t > r) return b;
		while(b >= l[p].a) {
			f = 1;
			b += l[p].a;
			if(l[p].pre == -1) return b;
			t += y - l[l[p].pre].x;
			y = l[l[p].pre].x;
			if(t > r) return b;
			int _p = p;
			p = l[p].pre;
			del(_p);
		} 
		if(f == 0) return b;
	}
}

inline void SOlVE() {
	cin >> n >> q;
	for(int i = 1; i <= n; ++i) cin >> a[i];
	for(int i = 1; i <= n; ++i) cin >> x[i];
	while(q--) {
	for(int i = 1; i <= n; ++i) l[i] = {i - 1, i + 1, x[i], a[i]};
	l[1].pre = l[n].nxt = -1; 
	l[0].nxt = 1, l[n + 1].pre = n;
		cout << SLOOv() << " ";
	} 
}

signed main() {
	freopen("brave1.in", "r", stdin);
//	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	if(15 <= c && c <= 17) {
		while(t--) {
			cin >> n >> q;
			for(int i = 1; i <= n; ++i) cin >> a[i];
			for(int i = 1; i <= n; ++i) cin >> x[i];
			for(int i = 1; i <= n; ++i) sa[i] = sa[i - 1] + a[i];
			for(int i = 1; i <= n; ++i) d[i] = a[i] - sa[i - 1];
			for(int i = 1; i <= n; ++i) d[i] = max(d[i], d[i - 1]);
			while(q--) {
				int b, y, r;
				cin >> b >> y >> r;
				int p1 = upper_bound(d + 1, d + 1 + n, b) - d - 1;
				int p2 = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
				cout << b + sa[min(p1, p2)] << " ";
			}
			cout << "\n";
		}	
	}
	else {
		while(t--) {
			SOlVE();
			cout << "\n";
		}	
	}
	
	return 0;
} 
