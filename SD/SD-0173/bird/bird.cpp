#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>
#include <map>
#define ll long long
using namespace std;
const int MAXN = 1e6 + 5;
const int INF = 1e9 + 5;
const ll MOD = 1e9 + 7;

int n, A[MAXN], idx = 0;
ll p, ans = 0;
map<int, char> M;
map<string, int> vis1;
map<string, int> vis2;
map<string, int> vis3;
map<string, int> vis4;
map<string, int> vis5;

ll Quick_pow(ll a, ll b) {
	ll ret = 1;
	while(b) {
		if(b & 1) ret = ret * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return ret;
}

ll Get(string S) {
	ll b = 0;
	for(int i = 0; i < n; i ++) b += S[i] - '0';
	return Quick_pow(p, b);
}

void Dfs(string S) {
	if(idx == 1) {
		if(vis1[S]) return ;
		vis1[S] = 1;
	}
	if(idx == 2) {
		if(vis2[S]) return ;
		vis2[S] = 1;
	}
	if(idx == 3) {
		if(vis3[S]) return ;
		vis3[S] = 1;
	}
	if(idx == 4) {
		if(vis4[S]) return ;
		vis4[S] = 1;
	}
	if(idx == 5) {
		if(vis5[S]) return ;
		vis5[S] = 1;
	}
	ans = (ans + Get(S)) % MOD;
	for(int i = 1; i <= n; i ++) {
		for(int l = 1; l <= i; l ++) {
			for(int r = i; r <= n; r ++) {
				string T = S;
				for(int j = l; j <= r; j ++) {
					T[j - 1] = M[i];
				}
				Dfs(T);
			}
		}
	}
	return ;
} 

void Solve() {
	ans = 0;
	++idx;
	cin >> n >> p;
	for(int i = 1; i <= n; i ++) cin >> A[i];
	string S = "";
	for(int i = 1; i <= n; i ++) S += M[A[i]];
	Dfs(S);
	cout << ans << "\n";
	return ;
}

int main() {

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	M[0] = '0'; M[1] = '1'; M[2] = '2'; M[3] = '3'; M[4] = '4'; M[5] = '5'; M[6] = '6';
	int c, T; cin >> c >> T;
	while(T --) Solve();
	
	return 0;

}

