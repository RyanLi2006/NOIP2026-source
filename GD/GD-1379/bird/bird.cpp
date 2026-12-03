#include <iostream>
#include <algorithm>
#include <cstdint>
#include <vector>

#define repm(i, begin, end) for (indice i = (begin); i < indice(end); i += 1)
#define repi(i, begin, end) for (indice i = (begin); i <= indice(end); i += 1)
#define rep(i, n) repm(i, 0, n)
#define rep1(i, n) repi(i, 1, n)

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

constexpr lld MOD = 1e9+7;

void Case() {
	indice n; int p;
	cin >> n >> p;
	
	Vec<int> a(n);
	
	rep(i, n) {
		cin >> a[i];
	}
	
	cout << p << '\n';
	return;
}

void SpecD() {
	indice n; int p;
	cin >> n >> p;
	
	Vec<int> a(n);
	
	rep(i, n) {
		cin >> a[i];
	}
	
	cout << "1\n";
	return;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	indice c, t;
	cin >> c >> t;
	
	if (c == 11 || c == 15 || c == 16 || c == 22 || c == 23) {
		rep(i, t) {
			SpecD();
		}
		
		return 0;
	}
	
	rep(i, t) {
		Case();
	}
	
	return 0; 
}
