#include <bits/stdc++.h>

#define int long long 
#define up(i ,x ,y) for(int i = x ; i <= y ; i ++)
#define dn(i ,x ,y) for(int i = x ; i >= y ; i --)
#define Mp make_pair
#define lowbit(x) (x & -x)
#define fir first
#define sec second
#define PII pair <int ,int>
#define inf 2e18

using namespace std ;

inline int read() {int x = 0 ; bool w = 0 ; char c = getchar();while(c < '0' || c > '9') {w |= (c == '-') ,c = getchar() ;} while(c >= '0' && c <= '9') {x = (x << 1) + (x << 3) + (c ^ 48) ,c = getchar() ;} return w ? -x : x;}
inline void write(int x) {if(x < 0) x = -x ,putchar('-') ;if(x > 9) write(x / 10) ; putchar(x % 10 | 48) ;}
inline void writesp(int x) { write(x) ,putchar(' ') ;}
inline void writeln(int x) { write(x) ,putchar('\n') ;}

const int N = 505 ,mod = 1e9 + 7; 
int n ,p ,c ,a[N] ,rt[N] ,g[N][N] ,f[N][N][N] ,vis[N * N] ,pw[N * N]; 
map < int ,bool > mp ; 

inline int get(int arr[]) { int res = 0 ; up(i ,1 ,n) res = res * (n + 1) + arr[i] ; return res;}
inline int gets(int arr[]) { int res = 0 ; up(i ,1 ,n) res += arr[i] ; return res ; }

inline void dfs(int cur[]) {
	int x = get(cur) ;
	if(mp[x]) return ;
	mp[x] = 1 ,vis[gets(cur)] ++;
//	up(i ,1 ,n) writesp(cur[i]) ; puts("");
	
	up(i ,1 ,n) {
		up(l ,1 ,i) up(r ,i ,n) {
			int b[n + 1] = {0} ;
			up(j ,1 ,n) b[j] = cur[j] ;
			up(j ,l ,r) b[j] = i ;
			dfs(b);
		}
	}
	
}
inline void add(int &x ,int y) {
	x += y; if(x > mod) x %= mod ;  
}
namespace lolcrying {
	
	signed main() {
		
		n = read() ,p = read() ; 
		
		up(i ,1 ,n) a[i] = read();
		
		pw[0] = 1 ; int _all = 0 ;
		up(i ,1 ,n * n) pw[i] = pw[i - 1] * p % mod ,_all += pw[i]; 
		
		if(c <= 2) {
			mp.clear() ;
			up(i ,0 ,n * n) vis[i] = 0 ; 
			dfs(a);
			int ans = 0;
			up(i ,0 ,n * n) {
//				if(vis[i]) cout << i << ' ' << vis[i] << endl;
//				r += vis[i] ; 
				ans += pw[i] * vis[i] % mod ,ans %= mod ;
			} writeln(ans);			
			return 0 ; 
		}
		
		if(c == 3) {
			int lim = (1ll << n) - 1 ,ans = 0;
//			up(i ,0 ,lim) {
//				int cnt = 0 ;
//				up(j ,1 ,n) if((i >> (j - 1)) & 1) rt[++ cnt] = j ; 
//				int rem = n - cnt; 
//				
//				up(i ,0 ,cnt) up(j ,0 ,rem) g[i][j] = 0 ; 
//				g[0][0] = 1;
//				up(i ,1 ,cnt) {
//					g[i][0] = 1;
//					up(j ,1 ,rem){
//						up(k ,0 ,j) {
//							g[i][j] += g[i - 1][k] * pw[(j - k) * rt[i]] % mod ,g[i][j] %= mod ;
//						}
//					}
//				}
//				ans += p * g[cnt][rem] % mod ,ans %= mod ;
//				up(j ,1 ,cnt) writesp(rt[j]) ;
//				puts("");
//				writeln(p * g[cnt][rem]) ;
//				puts("------------cutline------------") ;
//				
//				
//			} writeln(ans);
			
//			up(i ,1 ,n) up(j ,0 ,n) up(k ,0 ,i - j) f[i][j][k] = 0 ;
//			f[1][0][1] = 1;
//			up(i ,1 ,n - 1) up(j ,0 ,i) up(k ,0 ,i - j) {
//				if(!f[i][j][k]) continue;
//				add(f[i + 1][j][k + 1] ,(i - k + 1) * f[i][j][k]);
//				add(f[i + 1][j][k] ,(j + k) * f[i][j][k]);
//			}
//			up(j ,0 ,n) up(k ,0 ,n - j) add(ans ,f[n][j][k]);
//			writeln(ans);
			
			return 0 ;
		}
		
		return 0 ;
	}
} signed main() {
	
//	init();
	
	freopen("bird.in" ,"r" ,stdin);
	freopen("bird.out" ,"w" ,stdout);
	c = read() ;
	int T = read() ;
	while(T --) lolcrying :: main() ;
	return 0 ;
	
}
