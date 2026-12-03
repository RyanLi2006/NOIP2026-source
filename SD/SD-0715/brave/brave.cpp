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
const int N = 1e5 + 2 ;
int n,q ;
ll a[N],x[N] ;
ll s[N],smx[N] ;
inline void baoli () {
	while (q--) {
		re ll b,y,r ;
		read(b,y,r) ;
		re ll pos = y,lpos = upper_bound(x + 1,x + 1 + n,y) - x - 1,rpos = lpos + 1,llp = lpos,lrp = rpos ;
		while (1) {
			while (rpos <= n) {
				if (b >= a[rpos] && r >= x[rpos] - pos) b += a[rpos],r -= x[rpos] - pos,pos = x[rpos],++rpos ;
				else break ;
			}
			if (r >= x[rpos] - pos && b < a[rpos]) r -= x[rpos] - pos,pos = x[rpos] ;
			if (rpos > n || r == 0 || r < x[rpos] - pos) break ;
			while (lpos >= 1) {
				if (b >= a[lpos] && r >= pos - x[lpos]) b += a[lpos],r -= pos - x[lpos],pos = x[lpos],--lpos ;
				else break ;
			}
			if (r >= pos - x[lpos] && b < a[lpos]) r -= pos - x[lpos],pos = x[lpos] ;
			if (lpos < 1 || r == 0 || r < pos - x[lpos]) break ;
			if (llp == lpos && lrp == rpos) break ;
			llp = lpos,lrp = rpos ;
		}
		write(b,!q ? endl : ' ') ;
	}
}
inline ll efl (fi R,fl xx) {
	re ll l = 1,r = R,ans = R,mid ;
	while (l <= r) {
		mid = (l + r) >> 1 ;
		if (x[R + 1] - x[mid] <= xx) ans = mid,r = mid - 1 ;
		else l = mid + 1 ;
	}
	return s[R] - s[ans - 1] ;
}
inline ll efr (fi L,fl xx) {
	re ll l = L,r = n,ans = L - 1,mid ;
	while (l <= r) {
		mid = (l + r) >> 1 ;
		if (x[mid] - x[L - 1] <= xx) l = mid + 1,ans = mid ;
		else r = mid - 1 ;
	}
	return s[ans] - s[L - 1] ;
}
inline void subB () {
	s[0] = 0 ;
	for (re int i = 1 ; i <= n ; ++i) s[i] = s[i - 1] + a[i] ;
	while (q--) {
		re ll b,y,r ;
		read(b,y,r) ;
		re ll pos = y,lpos = upper_bound(x + 1,x + 1 + n,y) - x - 1,rpos = lpos + 1,llp = lpos,lrp = rpos,fx = -1,pi ;
		while (1) {
			while (rpos <= n) {
				if (b >= a[rpos] && r >= x[rpos] - pos) {
					b += a[rpos],r -= x[rpos] - pos,pos = x[rpos],++rpos ;
					if (b >= 30) {fx = 1,pi = rpos ;break ;}
				}
				else break ;
			}
			if (fx >= 0) break ;
			if (r >= x[rpos] - pos && b < a[rpos]) r -= x[rpos] - pos,pos = x[rpos] ;
			if (rpos > n || r == 0 || r < x[rpos] - pos) break ;
			while (lpos >= 1) {
				if (b >= a[lpos] && r >= pos - x[lpos]) {
					b += a[lpos],r -= pos - x[lpos],pos = x[lpos],--lpos ;
					if (b >= 30) {fx = 0,pi = lpos ;break ;}
				}
				else break ;
			}
			if (fx >= 0) break ;
			if (r >= pos - x[lpos] && b < a[lpos]) r -= pos - x[lpos],pos = x[lpos] ;
			if (lpos < 1 || r == 0 || r < pos - x[lpos]) break ;
			if (llp == lpos && lrp == rpos) break ;
			llp = lpos,lrp = rpos ;
		}
		if (fx < 0) write(b,!q ? endl : ' ') ;
		else if (fx == 0) {
			b += efl(pi,r) ;
			write(b,!q ? endl : ' ') ;
		}
		else {
			b += efr(pi,r) ;
			write(b,!q ? endl : ' ') ;
		}
	}
}
inline ll ef (fl x) {
	re ll l = 1,r = n,mid,ans = 0 ;
	while (l <= r) {
		mid = (l + r) >> 1 ;
		if (x >= smx[mid]) ans = mid,l = mid + 1 ;
		else r = mid - 1 ;
	}
	return ans ;
}
inline void subC () {
	s[0] = 0,smx[0] = 0 ;
	for (re int i = 1 ; i <= n ; ++i) {
		s[i] = s[i - 1] + a[i] ;
		smx[i] = max(smx[i - 1],a[i] - s[i - 1]) ;
	}
	while (q--) {
		re ll b,y,r ;
		read(b,y,r) ;
		re ll tmp = ef(b),ppos = upper_bound(x + 1,x + 1 + n,y + r) - x - 1 ;
		b += s[min(tmp,ppos)] ;
		write(b,!q ? endl : ' ') ;
	}
}
inline void solve (fi op) {
	read(n,q) ;
	for (re int i = 1 ; i <= n ; ++i) read(a[i]) ;
	for (re int i = 1 ; i <= n ; ++i) read(x[i]) ;
	if (n <= 2000) baoli() ;
	else if (op == 3 || (op >= 10 && op <= 12)) subB() ;
	else if (15 <= op && op <= 17) subC() ;
	else baoli() ;
}
int main () {
	freopen("brave.in","r",stdin) ;
	freopen("brave.out","w",stdout) ;
	read(c,TT) ;
	while (TT--) solve(c) ;
	return 0 ;
}
