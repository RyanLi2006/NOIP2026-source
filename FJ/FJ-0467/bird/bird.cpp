#include <bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in", "r", stdin);freopen(x".out", "w", stdout);
const int N = 5e3 + 5, mod = 1e9 + 7;
int id, T;
int n, a[N], b[N];
bool c[N];
long long p, ans;
long long qpow(long long a, long long b){
	long long res = 1;
	while (b){
		if (b & 1){
			res *= a;
			res %= mod;
		}
		a *= a;
		a %= mod;
		b >>= 1;
	}
	return res;
}
void dfs(int x){
	if (x == n + 1){
		long long sum = 0;
		queue <int> q;
		for (int i = 1; i <= n; i++){
			sum += b[i];
			c[i] = (a[i] != b[i]);
			if (c[i]){
				q.push(i);
			}
		}
		while (!q.empty()){
			int u = q.front();
			q.pop();
			for (int i = min(u, b[u]); i <= max(u, b[u]); i++){
				if (!c[i]){
					c[i] = true;
					q.push(i);
				}
			}
		}
		for (int i = 1; i <= n; i++){
			if (!b[i]){
				b[i] = n + 1;
			}
			for (int j = i + 1; j <= n; j++){
				if (b[j] <= i && b[i] >= j && (c[i] || c[j])){
					return;
				}
			}
		}
//		for (int i = 1; i <= n; i++){
//			cout << b[i] << " ";
//		}
//		cout << "\n";
		ans += qpow(p, sum);
		ans %= mod;
		return;
	}
	for (int i = 1; i <= n; i++){
		b[x] = i;
		dfs(x + 1);
	}
	if (!a[x]){
		b[x] = 0;
		dfs(x + 1);
	}
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	FILE("bird")
	cin >> id >> T;
	while (T--){
		cin >> n >> p;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
		}
		ans = 0;
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}

