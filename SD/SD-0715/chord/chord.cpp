#include<bits/stdc++.h>
#define re register
#define endl '\n'
#define ll long long
#define ull unsigned long long
#define lll __int128
#define db double
#define fi const int&
#define fl const ll&
#define ful const ull&
#define fll const lll&
#define fc const char&
#define fs const string&
#define debug() puts("Running Successfully!")
using namespace std ;
/*-------------------------------------*/
#if defined(HINA) && defined(_WIN32)
#include<io.h>
struct _Clip {
	FILE *f = _popen("powershell -NoP -c Get-Clipboard 2>nul","r") ;
	_Clip () {if (f) _dup2(_fileno(f),0) ;}
	~_Clip () {if (f) _pclose(f) ;}
}_clip ;
#endif
namespace IO {
	template<class T>inline void read (T &x) {x = 0 ;char c = getchar(),f = 0 ;while (c < 48 || c > 57) {f |= (c == 45),c = getchar() ;}while (c >= 48 && c <= 57) {x = (x << 1) + (x << 3) + (c ^ 48),c = getchar() ;}if (f) {x = ~x + 1 ;}}
	template<class T,class ...Arg>inline void read (T &x,Arg &...arg) {read(x),read(arg...) ;}
	template<class T>inline void write (T x) {if (x < 0) {x = ~x + 1,putchar(45) ;}if (x > 9) {write(x / 10) ;}putchar(x % 10 | 48) ;}
	template<class T>inline void write (T x,fc c) {write(x),putchar(c) ;}
}using namespace IO ;
int c,TT = 1 ;
ll a,b,ans = LLONG_MAX ;
inline void solve () {
	read(a,b) ;
	if (a > b) swap(a,b) ;
	if (a >= b - a) {
		if (a == b) write(a,endl) ;
		else if (a % (b - a) == 0) write(a * b / (b - a),endl) ;
		else {
			re ll tmp = (b - a) * (a / (b - a) + 1) ;
			b += (tmp - a),a = tmp ;
			write(a * b / (b - a),endl) ;
		}
	}
	else {
		for (re int i = 1 ; i <= (b - a) / i ; ++i) {
			if ((b - a) % i == 0) {
				re ll x = i,y = (b - a) / x ;
				if (a <= x) ans = min(ans,1ll * x * (b + x - a) / x) ;
				if (a <= y) ans = min(ans,1ll * y * (b + y - a) / y) ;
			}
		}
		write(ans,endl) ;
		ans = LLONG_MAX ;
	}
}
int main () {
	freopen("chord.in","r",stdin) ;
	freopen("chord.out","w",stdout) ;
	read(c,TT) ;
	while (TT--) solve() ;
	return 0 ;
}
