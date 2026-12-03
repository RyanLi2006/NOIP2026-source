#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 15;
int pxz, T;
int n, q, in[maxn], a[maxn], b[maxn];
vector <int> G[maxn];
void sub1() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) G[i].clear(), in[i] = 0;
	for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for(int i = 1; i < n; i++) {
		int x, y;
		cin >> x >> y;
		G[x].push_back(y);
		G[y].push_back(x);
		in[y]++;
		in[x]++;
	}
	int p1 = 0, p2 = 0;
	for(int i = 1; i <= n; i++) {
		if(in[i] == 1) {
			if(p1) p2 = i;
			else p1 = i;
		}
	}
	while(q--) {
		int w, r;
		cin >> w >> r;
		for(int S = 0; S < (1 << n); S++) {
			
		}
	}
} 
void sub2() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) G[i].clear(), in[i] = 0;
	for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for(int i = 1; i < n; i++) {
		int x, y;
		cin >> x >> y;
		G[x].push_back(y);
		G[y].push_back(x);
	}
	
	while(q--) {
		int w, r;
		cin >> w >> r;
		
	}
} 
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> pxz >> T;
	while(T--) {
		if(pxz <= 2) sub2();
		if(pxz == 15 || pxz == 16) sub1();
	}
	return 0;
}
