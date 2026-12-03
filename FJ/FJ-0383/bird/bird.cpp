#include <bits/stdc++.h>
using namespace std;
typedef long long ll; 

const int MN = 5005;
ll as[MN], ls[MN], pw[MN];

void dfs(int l, int r) {
	for (int k = l; k <= r; k ++) {
		for (int i = l; i <= r; i ++)
			ls[i] = k; 
		dfs(l + 1, r);
		dfs(l, r + 1);
		
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("brid1.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	pw[0] = 1;
	while (t --) {
		int n, p;
		cin >> n >> pw[1];
		for (int i = 1; i <= n; i ++) pw[i + 1] = pw[i] * pw[1];
		for (int i = 1; i <= n; i ++) {
			cin >> as[i];
			ls[i] = as[i];
		}
	}
}
