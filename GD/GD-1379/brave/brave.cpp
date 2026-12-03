#include <iostream>
#include <algorithm>
#include <cstdint>
#include <vector>

#define repm(i, begin, end) for (indice i = (begin); i < indice(end); i += 1)
#define repi(i, begin, end) for (indice i = (begin); i <= indice(end); i += 1)
#define rep(i, n) repm(i, 0, n)
#define rep1(i, n) repi(i, 1, n)

#define rrepm(i, begin, end) for (indice i = (begin); i-- > indice(end);)

#define ALL(c) std::begin(c), std::end(c)

using namespace std;

using lld = long long;
using llu = unsigned long long;

using indice = int;

template<class T>
using Vec = vector<T>;

//#undef MDEBUG

#ifdef MDEBUG
template<class... Args>
void debug(const Args&... arg) {
	int _[] = { (cerr << arg << ' ', 0)... };
	(void)_;
	
	cerr << '\n';
}
#else
#define debug(...) ((void)0)
#endif

constexpr lld infl = 1e18;

void Case() {
	//debug("Case----");
	
	indice n, q;
	cin >> n >> q;
	
	// lld ?
	Vec<lld> a(n), x(n + 1);
	
	rep(i, n) {
		cin >> a[i];
	}
	
	x[n] = +infl;
	
	rep(i, n) {
		cin >> x[i];
	}
	
	Vec<lld> s(n + 1);
	s[0] = 0;
	
	rep(i, n) {
		s[i + 1] = s[i] + a[i];
	}
	
	auto solve = [&](lld b, int y, lld rest) {
		//debug("---solving", b, y, rest);
		
		indice np = lower_bound(ALL(x), y) - begin(x);
		
		indice l = np, r = np;
		bool flag = true;
		
		while(flag) {
			flag = false;
			
			indice k = r;
			
			while(k < n && !(b - s[l] < a[k] - s[k]) && x[k] - y <= rest) {
				k += 1;
			}
			
			//debug("rto", k);
		
			lld dx = x[k] - y;
			
			/*
			if (rest < dx) {
				indice qr = upper_bound(ALL(x), y + rest) - begin(x);
				
				r = max(r, qr);
				
				//debug("break", rest, l, r, b + (s[r] - s[l]));
				
				break;
			}
			*/
			
			y = x[k];
			rest -= dx;
			
			//debug("nowr", y, rest, dx); 
			
			flag |= (k != r);
			r = k;
			
			if (rest == 0) break;
			
			indice m = l;
			
			if (m > l) m = l;
			
			while(m > 0 && !(b + s[r] < a[m-1] + s[m]) && y - x[m-1] <= rest) {
				m -= 1;
			}
			
			//debug("lto", m);
			
			dx = ((m == 0) ? +infl : (y - x[m - 1]));
			
			/*
			if (rest < dx) {
				indice ql = lower_bound(ALL(x), y - rest) - begin(x);
				
				l = min(l, ql);
				//debug("break", rest, l, r, b + (s[r] - s[l]));
				
				break;
			}
			*/
			
			// !!!
			y = (m == 0 ? -infl : x[m - 1]);
			rest -= dx;
			
			//debug("nowl", y, rest, dx); 
			
			flag |= (m != l);
			l = m;
			
			if (rest <= 0) break;
		}
		
		return b + (s[r] - s[l]);
	};
	
	rep(i, q) {
		int b, y; lld r;
		cin >> b >> y >> r;
		
		lld ans = solve(b, y, r);
		
		//debug("ans", ans);
		cout << ans << ' ';
	}
	
	cout << '\n';
	return;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	indice c, t;
	cin >> c >> t;
	
	rep(i, t) {
		Case();
	}
	
	return 0; 
}
