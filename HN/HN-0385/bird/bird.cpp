#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5002, mod = 1e9 + 7;
int n, P;
int a[N];

int s[N];
int ans;

inline ll po(ll a, int b){
	int ans = 1;
	for(; b; a = a * a % mod, b >>= 1){
		if(b & 1) ans = ans * a % mod;
	}
	return ans;
}

inline int Mod(int x){
	return x >= mod ? x - mod : x;
}

inline bool f(int l, int r, int L, int R){
	return r <= L || (l <= L && R <= r);
}

inline void dfs(int p){
	if(p > n){
		for(int i = 1; i <= n; ++ i){
			if(!s[i]) continue;
			int l = min(i, s[i]), r = max(i, s[i]);

			for(int j = l; j <= r; ++ j){
				if(!s[j]) return;
			}

			for(int j = i + 1; j <= n; ++ j){
				if(!s[j]) continue;
				int L = min(j, s[j]), R = max(j, s[j]);

				if((!f(l, r, L, R) && !f(L, R, l, r)) || (l == L && r == R)) return;
			}
		}

		int sum = 0;
		for(int i = 1; i <= n; ++ i){
			sum += s[i];
//			cout << s[i] << ' ';
		}
//		cout << '\n';
		ans = Mod(ans + po(P, sum));
		return;
	}

	if(!a[p]){
		s[p] = 0;
		dfs(p + 1);
	}
	for(int i = 1; i <= n; ++ i){
		s[p] = i;
		dfs(p + 1);
	}
}

inline void solve(){
	cin >> n >> P;
	for(int i = 1; i <= n; ++ i){
		cin >> a[i];
	}
	ans = 0;

	dfs(1);

	cout << ans << '\n';
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

	int _C, _T;
	cin >> _C >> _T;
	while(_T --){
		solve();
	}

	return 0;
}

/*

g++ bird.cpp -o bird -std=c++14 -O2 -Wall
./bird

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/