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
int n, Q;
int a[N], q[N];
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
read();int T = read();
	while(T--){
		n = read(), Q = read();
		up(1, n - 1, i)	a[i] = read(), read();
		sort(a + 1, a + 1 + n, greater<int>());
		int sum = 0;
		up(1, n, i) sum += a[i];
		up(1, n, i) q[i] = q[i - 1] + a[i];
		while(Q--){
			int x = read(), y = read();
			writesp(sum - q[x]);
		}
		enter;
	}
	return AC;
}
