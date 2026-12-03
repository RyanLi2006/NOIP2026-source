#include<bits/stdc++.h>
#define ll long long
#define max(x, y) (x > y ? x : y)
#define min(x, y) (x < y ? x : y)

const ll mod = 10000007;
int c, t;
int n;
ll p;
int a[10], b[10];
bool flag[5][5][5];
ll Ans;

inline ll qPow(ll base, int p) {
	ll ans = 1;
	while(p) {
		if(p & 1) (ans *= base) %= mod;
		(base *= base) %= mod, p >>= 1;
	}
	return ans;
}

inline void Dfs(int a[]) {
	if(flag[a[1]][a[2]][a[3]]) return;
	flag[a[1]][a[2]][a[3]] = true;
	(Ans += qPow(p, a[1] + a[2] + a[3])) %= mod;
	
	if(n == 1) {
		b[1] = 1, b[2] = 0, b[3] = 0;
		Dfs(b);
	}
	if(n == 2) {
		b[3] = 0;
		b[1] = 1, b[2] = a[2];
		Dfs(b);
		b[1] = 1, b[2] = 1;
		Dfs(b);
		b[1] = a[2], b[2] = 2;
		Dfs(b);
		b[1] = b[2] = 2;
		Dfs(b);
	}
	if(n == 3) {
		b[1] = a[1], b[2] = a[2], b[3] = a[3];
		b[1] = 1, Dfs(b), b[1] = a[1];
		b[2] = 2, Dfs(b), b[2] = a[2];
		b[3] = 3, Dfs(b), b[3] = a[3];
		
		b[1] = b[2] = 1, Dfs(b), b[1] = a[1], b[2] = a[2];
		b[2] = b[3] = 3, Dfs(b), b[2] = a[2], b[3] = a[3];
		b[1] = b[2] = 2, Dfs(b), b[1] = a[1], b[2] = a[2];
		b[2] = b[3] = 2, Dfs(b), b[2] = a[2], b[3] = a[3];
		
		b[1] = b[2] = b[3] = 1, Dfs(b), b[1] = a[1], b[2] = a[2], b[3] = a[3];
		b[1] = b[2] = b[3] = 2, Dfs(b), b[1] = a[1], b[2] = a[2], b[3] = a[3];
		b[1] = b[2] = b[3] = 3, Dfs(b), b[1] = a[1], b[2] = a[2], b[3] = a[3];
	}
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	std::cin >> c >> t;
	while(t --> 0) {
		if(c == 1) {
			std::cin >> n >> p;
			a[1] = a[2] = a[3] = 0;
			for(int i = 1; i <= n; i ++) std::cin >> a[i];
			for(int i = 0; i <= 3; i ++) 
				for(int j = 0; j <= 3; j ++) 
					for(int k = 0; k <= 3; k ++) 
						flag[i][j][k] = false;
			flag[a[1]][a[2]][a[3]] = true;
			Dfs(a);
			std::cout << Ans <<'\n';
		}
	}
	return 0;
}
