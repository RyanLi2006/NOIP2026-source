#include<bits/stdc++.h>
using namespace std;
namespace zhr{
#define AC 0
#define int long long
#define ll long long
#define De(x) cerr<<#x<<": "<<x<<' ';
#define D(x) cerr<<#x<<": "<<x<<endl;
#define vi vector<int>
#define vp vector<pair<int, int>>
#define up(l,r,i) for(int i=l;i<=r;++i)
#define dn(r,l,i) for(int i=r;i>=l;--i)
#define ctn continue
#define brk break
#define mkp make_pair
#define see cerr<<"Running on line "<<__LINE__<<endl;
	inline int read(){
		int x = 0;bool f = 0;char ch = getchar();
		while(ch > '9' || ch < '0'){if(ch == '-') f = 1;ch = getchar();}
		while(ch <= '9' && ch >= '0'){x = x * 10 + (ch ^ 48), ch = getchar();}
		return f ? -x : x;
	}
	inline void write(int x){
		if(x == 0){putchar('0');return;}
		static int sta[50];int tp = 0;
		if(x < 0) putchar('-'), x = -x;
		while(x) sta[++tp] = x % 10, x /= 10;
		while(tp) putchar(sta[tp--] + '0');
	}
	inline void writesp(int x){write(x);putchar(' ');}
	inline void writeln(int x){write(x);putchar('\n');}
	inline void ckmin(int &x, int y){if(x > y) x = y;}
	inline void ckmax(int &x, int y){if(x < y) x = y;}
	const int inf = 1e9;
	const ll infll = 1e18;
}
using namespace zhr;
const int N = 5007, mod = 1e9 + 7;
int n, p;
int a[N];
int fac[N], C[N][N];
int pw[N * N];
inline void add(int &x, int y){((x += y) >= mod) && (x -= mod);}
inline void del(int &x, int y){((x -= y) < 0) && (x += mod);}
namespace task1{
	int f[1 << 16], pw[507], s[1 << 16];
	inline void solve(){
		n = read(), p = read();
		up(0, (1 << n) - 1, i) s[i] = f[i] = 0;
		up(0, n - 1, i) a[i] = read(), s[1 << i] = a[i];
		pw[0] = 1;
		up(1, 500, i) pw[i] = pw[i - 1] * p % mod;
		up(0, n - 1, i) up(0, (1 << n) - 1, j) if(j >> i & 1) s[j] += s[j ^ (1 << i)];
//		up(0, (1 << n) - 1, i){De(i)D(s[i])}
//		f[0] = 1;
		up(0, (1 << n) - 1, S){
//			De(S)De(f[S])
			add(f[S], pw[s[S]]);
//			D(f[S])
			up(0, n - 1, i){
				int _S = S, sum = 0;
				if(S >> i & 1){
					int T = _S, s = sum;
//					De(i)D(T)
					up(i + 1, n - 1, r) if(!(T >> r & 1)){
						s++, T |= (1 << r);
						if(a[r] != i + 1){
//							De(i)D(T)
							add(f[T], f[S] * pw[s * (i + 1)] % mod);
						}
						else brk;
					}
				}
				dn(i, 0, l) if(!(_S >> l & 1)){
					sum++, _S |= (1 << l);
//					De(i)D(l)
					if(a[l] != i + 1){
						int T = _S, s = sum;
//						De(i)D(T)
						add(f[T], f[S] * pw[s * (i + 1)]);
						up(i + 1, n - 1, r) if(!(T >> r & 1)){
							s++, T |= (1 << r);
							if(a[r] != i + 1){
//								De(i)D(T)
								add(f[T], f[S] * pw[s * (i + 1)] % mod);
							}
							else brk;
						}
					}
					else brk;
				}
			}
		}
		int ans = f[(1 << n) - 1];
//		up(0, (1 << n) - 1, S){
//			add(ans, f[S] * pw[s[((1 << n) - 1) ^ S]]);
//		}
		writeln(ans);
	}
}
inline void solve(){
	n = read();
	up(1, n, i) a[i] = read();
	
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	fac[0] = 1;
	up(1, N - 1, i) fac[i] = fac[i - 1] * i % mod;
	up(0, N - 1, i){C[i][0] = 1;up(1, i, j) C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;}
	int wk = read();int T = read();while(T--){
		if(wk <= 9) task1::solve();
		else{
			n = read(), p = read();
			int ans = 1;
			up(1, n * n, i) pw[i] = pw[i - 1] * p % mod;
			up(1, n, i){
				a[i] = read();
				ans = ans * pw[a[i]] % mod;
			}
			writeln(ans);
		}
	}
	return AC;
}
