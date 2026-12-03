#include <bits/stdc++.h>
using namespace std;
const int N = 5100, mod = 1e9 + 7;
int n, p;
int ans, num[N], b[N], c[N], a[N];
bool dfs2(int x) {
	if(x > n) {
//		if(b[1] == 1 && b[2] == 2 && b[3] == 1 && c[1] == 1 && c[2] == 2 && c[3] == 3) for(int i = 1; i <= n; i ++) cout << num[i] << " \n"[i == n];
		for(int i = 1; i <= n; i ++) {
//			cout << "&^*%^" << num[i] << " " << b[i] << " \n"[i == n];
			if(num[i] != b[i]) return 0;
		}
		return 1;
	}
	int f = 0;
	f |= dfs2(x + 1);
	int yuan[N];
	for(int i = 1; i <= n; i ++) yuan[i] = num[i];
	for(int i = 1; i <= c[x]; i ++) {
		for(int j = c[x]; j <= n; j ++) {
//		 	if(x == 1 && b[1] == 1 && b[2] == 2 && b[3] == 1 && c[1] == 1 && c[2] == 2 && c[3] == 3) {
//			 
//			 }// cout << "###" << i << ' ' << j << ' ' << c[x] << "\n";
//			 if(b[1] == 1 && b[2] == 2 && b[3] == 1 && c[1] == 1 && c[2] == 2 && c[3] == 3 && x == 2 && i == 2) {
//			 	cout << "$%";
//			 	for(int l = 1; l <= n; l ++) cout << num[l] << " \n"[l == n];
//			 }
		 	for(int k = i; k <= j; k ++) {
		 		num[k] = c[x];
			 }
			 
			 f |= dfs2(x + 1);
			 for(int k = i; k <= j; k ++) {
		 		num[k] = yuan[k];
			 }
		 }
	}
	 
	 return f;
}

int qpow(int a, int b) {
	int res = 1;
	while(b) {
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

void dfs(int x) {
	if(x > n) {
		for(int i = 1; i <= n; i ++) c[i] = i;
//		for(int i = 1; i <= n; i ++) cout << b[i] << " \n"[i == n];
		do {
//			for(int i = 1; i <= n; i ++) cout << c[i] << " \n"[i == n];
			for(int i = 1; i <= n; i ++) num[i] = a[i];
			if(dfs2(1) == 1) {
				int sum = 0;
				for(int i = 1; i <= n; i ++) sum += b[i];
				ans += qpow(p, sum);
//				cout << "###" << ans << "\n";
				ans %= mod;
				break;
			}
		} while(next_permutation(c + 1, c + 1 + n));
		return ;
		
	}
	for(int i = 0; i <= n; i ++) {
		b[x] = i;
		dfs(x + 1);
	}
}
int main() {
	/*
	sha ti mu ya tm bao li da yi bei zi jiu na 4 fen /ruo /ruo /ruo
	*/
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	/*
3 1
2 1 0
	*/
	
	std::ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T;
	cin >> c >> T;
	while(T --) {
		cin >> n >> p;
		for(int i = 1; i <= n; i ++) cin >> a[i], num[i] = a[i];
		ans = 0;
		if(n <= 6) {
			dfs(1);
			cout << ans << "\n";
		}
		
	}
	return 0;
}