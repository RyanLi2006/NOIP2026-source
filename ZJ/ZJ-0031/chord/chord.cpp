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
const int N = 3e5 + 7, mod = 998244353;
int a, b;
inline int gcd(int a, int b){if(!b) return a;return gcd(b, a % b);}
inline int lcm(int a, int b){return a / gcd(a, b) * b;}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	read();int T = read();while(T--){
		a = read(), b = read();
		if(a == b){writeln(a);ctn;}
		if(a > b) swap(a, b);
		int c = b - a;
		if(c == 1){writeln(a * b);ctn;}
		int ans = infll;
		for(int i = 1; i * i <= c; i++){
			if(c % i == 0){
				int j = c / i;
				ckmin(ans, lcm((b + i - 1) / i * i, (a + i - 1) / i * i));
				ckmin(ans, lcm((b + j - 1) / j * j, (a + j - 1) / j * j));
			}
		}
		writeln(ans);
	}
	return AC;
}