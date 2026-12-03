#include <bits/stdc++.h>
#define ll long long
#define inf 2147483647
using namespace std;

inline int rd() {
	int x = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
	while(ch >= '0' && ch <= '9') x = x * 10 + ch - 48, ch = getchar();
	return x * f;
}

const int N = 2e5 + 5;
vector <int> e[N];
int ID, a[N], b[N];
int pre[N], suf[N];

void solve() {
	int n = rd(), Q = rd();
	for(int i = 1; i <= n; i++) a[i] = rd(), b[i] = rd(), e[i].clear();
	a[0] = b[0] = a[n + 1] = b[n + 1] = 0;
	for(int i = 1; i < n; i++) {
		int u = rd(), v = rd();
		e[u].push_back(v), e[v].push_back(u);
	}
	if(ID == 15 || ID == 16) {
		for(int i = 1; i <= n; i++) pre[i] = min(a[i] + pre[i - 1], b[i]);
		for(int i = 1; i <= n; i++) pre[i] += pre[i - 1];
		for(int i = n; i; i--) suf[i] = min(a[i] + suf[i + 1], b[i]);
		for(int i = n; i; i--) suf[i] += suf[i + 1];
		// for(int i = 1; i <= n; i++) 
	}
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ID = rd(); for(int _ = rd(); _--; ) solve();
	return 0;
}
/*

g++ bomb.cpp -o t -std=c++14 -static -Wall
-O2

*/