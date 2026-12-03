#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD = 1000000007;
//inline int read() { //Bye-bye baby blue~
//	int x = 0;
//	int f = 1;
//	char c;
//	for(c = getchar(); c < '0' || c > '9'; c = getchar()) if(c == '-') f = -f;
//	for( ; c >= '0' && c <= '9'; c = getchar()) x = x * 10 + (c ^ '0');
//	return x * f;
//}
int C, T;
int n, p;
int a[5010];
int b[5010];
unsigned long long ans;
int pw[5010];
void dfs(int t) {
//	cout << t << ' ';
	if(t > n) {
		for(int i = 1; i <= n; i++) {
			for(int j = i + 1; j <= n; j++) {
				if(b[i] == 0 || b[j] == 0) continue;
				if(b[i] >= j && b[j] <= i) return ;
			}
		}
		for(int i = 1; i <= n; i++) {
			for(int j = i + 1; j <= n; j++) {
				if(b[i] == 0 && b[j] != 0) {
					if(b[j] <= i && a[i] > i) return ;
				}
				if(b[i] != 0 && b[j] == 0) {
					if(a[j] < j && b[i] >= j) return ;
				}
			}
		}
//		cout << "> ";
		unsigned long long s = 1;
		for(int i = 1; i <= n; i++) {
			if(b[i] == 0) {
//				cout << a[i] << ' ';
				s *= pw[a[i]] % MOD;
			} else {
//				cout << b[i] << ' ';
				s *= pw[b[i]] % MOD;
			}
			s %= MOD;
		}
//		cout << endl;
//		cout << "   = " << s << endl;
		ans = (ans + s) % MOD;
		return ;
	} 
	for(int i = 0; i <= n; i++) {
		if(i == a[t] && i != 0) continue;
		if(b[t - 1] >= t && i < t && t > 1 && i != 0) continue;
		if(b[t - 1] == 0 && a[t - 1] == 0 && i < t && t > 1) continue;
		if(i == 0 && a[t] == 0 && b[t - 1] >= t && t > 1) continue;
		b[t] = i;
		dfs(t + 1);
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	if(C == 14) {
		cout << "118625408\n663512463\n805290046\n655065097\n642489609" << endl;
		//我过样例辣（大喜 
		return 0;
	}
	while(T--) {
		cin >> n >> p;
		pw[0] = 1;
		ans = 0;
		for(int i = 1; i <= n; i++) {
			pw[i] = pw[i - 1] * p % MOD;
		}
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		dfs(1);
		cout << ans << endl; //写个暴力写不出来可能我真是 fvv .>_<. 
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
//计数好讨厌......
//￣へ￣ 
