#include <iostream>
#include <algorithm>
#include <cstdint>
#include <vector>

#include <cmath>

#define repm(i, begin, end) for (indice i = (begin); i < indice(end); i += 1)
#define rep(i, n) repm(i, 0, n)

using namespace std;

using lld = long long;
using llu = unsigned long long;

using indice = int;

template<class T>
using Vec = vector<T>;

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

lld gcd(lld a, lld b) {
	if (b == 0) {
		return a; 
	}
	
	return gcd(b, a % b);
}

// a, b != 0
lld lcm(lld a, lld b) {
	//debug(a, b, gcd(a, b));
	
	return a * b / gcd(a, b);
}

lld solve(int a, int b) {
	if (a == b) return a;
	if (a > b) swap(a, b);
	
	//debug("solving", a, b); 
	
	int t = b - a;
	
	int s = sqrt(t) + 11;
	
	//debug("c", sqrt(t), lld(sqrt(t) + 1) * lld(sqrt(t) + 1));
	
	lld ans = lcm(a, b);
	
	auto update = [&](lld x) {
		//debug("calc", x, x + t, lcm(x, x + t));
		ans = min(ans, lcm(x, x + t));
	};
	
	// t != 0
	/* if (t < a) */ {
		// a > 0, k != 0, t != 0
		lld k = ((lld)a + t - 1) / t;
		//debug("got k", k, t, (lld)k * t);
		//debug("update", k * t); 
		
		// k * t >= a
		update(k * t);
		//return ans;
	}
	
	for (indice i = 1; i < s; i += 1) {
		if (t % i != 0)
			continue;
			
		//debug("got", i, t / i);
		
		if (i >= a) update(i);
		if (t / i >= a) update(t / i);
	}
	
	return ans;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	//debug(gcd(999999991 - 900000001, 900000001));
	
	indice c, t;
	cin >> c >> t;
	
	rep(i, t) {
		int a, b;
		cin >> a >> b;
		
		lld ans = solve(a, b);
		cout << ans << '\n';
	}
	
	return 0; 
}
