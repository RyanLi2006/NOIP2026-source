#include<bits/stdc++.h>
using namespace std;
template<typename T> inline void read(T &x){
	T s = 0; int st = 1; char c = getchar();
	while(c < '0' || c > '9') (c == '-') && (st = -1), c = getchar();
	while(c >= '0' && c <= '9') s = (s << 3) + (s << 1) + (c ^ 48), c = getchar();
	x = s * st;
}
template<typename T, typename... Args> inline void read(T &x, Args &...args){
	read(x), read(args...);
}
template<typename T> inline void write(T x){
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10);
	putchar(x % 10 + 48);
}
#define LL long long
#define ull unsigned long long
#define PII pair<int, int>
const int Mod = 1e9 + 7, N = 17;
int f[N][N][N * N], a[N];
inline void amo(int &x, int y){
	(x += y) >= Mod && (x -= Mod);
}
inline int qpow(int x, int y){
	int Ans = 1;
	while(y > 0){
		if(y & 1) Ans = (ull)Ans * x % Mod;
		x = (ull)x * x % Mod;
		y >>= 1;
	}
	return Ans;
}
namespace sub1{
	int ans, n, p;
	map<vector<int>, bool> mp;
	void dfs(vector<int> vec){
		if(mp.find(vec) != mp.end()) return;
		mp[vec] = 1;
		LL sum = 0; 
		for(int i : vec){
			sum += i;
//			cerr << i << ' ';
		}
//		cerr << '\n';
		amo(ans, qpow(p, sum));
		
		for(int i = 0; i < n; ++i){
			for(int l = 0; l <= i; ++l){
				for(int r = i; r < n; ++r){
					vector<int> tmp = vec;
					for(int k = l; k <= r; ++k){
						tmp[k] = i + 1;
					}
					dfs(tmp);
				}
			}
		}
	}
	inline void solve(int _n, int _p){
		n = _n, p = _p;
		ans = 0;
		vector<int> vec;
		for(int i = 1; i <= n; ++i){
			vec.emplace_back(i);
		}
		mp.clear();
		dfs(vec);
		write(ans), putchar('\n');
	}
}
inline void run(){
	int n, p;
	read(n, p);
	for(int i = 1; i <= n; ++i){
		read(a[i]);
	}
	if(n <= 6){
		sub1::solve(n, p);
		return;
	}
	for(int i = 1; i <= n; ++i){
		for(int j = 0; j <= n; ++j){
			for(int s = 0; s <= n * n; ++s){
				f[i][j][s] = 0;
			}
		}
	}
	f[0][0][0] = 1;
	for(int i = 1; i <= n; ++i){
		for(int j = 0; j <= n; ++j){
			for(int k = 0; k < i; ++k){
				if(k >= j || i < j){
					bool can = 1;
					for(int t = i; t > k; --t){
						if(a[t] != j){
							can = 0;
							break;
						}
					}
					if(!can) continue;
				}
				for(int s = j * (i - k); s <= n * n; ++s){
					for(int l = 0; l <= n; ++l){
						if(k == 0 || l != j){
							amo(f[i][j][s], f[k][l][s - j * (i - k)]);
//							if(i == 3 && j == 1 && s == 4){
//								cerr << "hhh " << k << ' ' << l << ' ' << f[k][l][s - j * (i - k)] << '\n'; 
//							}
						}
					}
				}
			}
		}
	}
	int ans = 0;
	for(int i = 0; i <= n; ++i){
		for(int j = 0; j <= n * n; ++j){
			amo(ans, (ull)f[n][i][j] * qpow(p, j) % Mod);
//			if(f[n][i][j] > 0)cerr << i << ' ' << j << ' ' <<f[n][i][j] << '\n';
		}
	}
	write(ans), putchar('\n');
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
//	freopen("bird1.in", "r", stdin);
	int c, T;
	read(c, T);
	while(T--) run();
	return 0;
}
