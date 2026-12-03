#include <bits/stdc++.h>
using namespace std;
const int N = 5005, P = 1e9 + 7;
int a[N];
int ans;

int quickpower(int a, int b) {
	int res = 1;
	while(b > 0) {
		if(b & 1) res = (long long)res * a % P;
		a = (long long)a * a % P;
		b >>= 1;
	}
	return res;
}

void dfs1(int n, int k, int lim, int s, int p) {
	if(k == n) {
		for(int i = lim; i <= n; i++) {
			ans = ((long long)ans + quickpower(p, s + i)) % P;
		} 
		return;
	}
	for(int i = lim; i <= n; i++) {
		dfs1(n, k + 1, i, s + i, p);
	}
}

void solveA() {
	int n, p;
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	ans = 0;
	dfs1(n, 1, 1, 0, p);
	cout << ans << endl;
}

void dfs2(int n, int k, int lim, int s, int p) {
	if(k == n) {
		if(lim == 0) {
			ans = ((long long)ans + quickpower(p, s)) % P;
			ans = ((long long)ans + quickpower(p, s + k)) % P;
		}
		else {
			ans = ((long long)ans + quickpower(p, s)) % P;
			for(int i = lim; i <= n; i++) {
				ans = ((long long)ans + quickpower(p, s + i)) % P;
			}
		}
		return;
	}
	dfs2(n, k + 1, 0, s, p);
	if(lim == 0) {
		for(int i = k; i <= n; i++) dfs2(n, k + 1, i, s + i, p);
	}
	else {
		for(int i = lim; i <= n; i++) dfs2(n, k + 1, i, s + i, p);
	}
} 

void solveB() {
	int n, p;
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	ans = 0;
	dfs2(n, 1, 0, 0, p);
	cout << ans << endl;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while(t--) {
		if(c <= 3) solveA();
		else solveB();
	}
	return 0;
}
