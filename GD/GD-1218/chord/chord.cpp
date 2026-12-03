#include <iostream>
#include <map>
#include <vector>
using namespace std;
#define ll long long

ll gcd(ll a, ll b) {
	if (!b) return a;
	while (a) {
		ll c = b % a;
		b = a;
		a = c;
	}
	return b;
}

ll qpow(ll base, ll index, ll mod) {
	ll res = 1;
	while (index) {
		if (index & 1) res = res * base % mod;
		base = base * base % mod;
		index >>= 1;
	}
	return res;
}

bool prime(ll x) {
	if (x < 2) return false;
	if (x < 4) return true;
	if (x % 2 == 0) return false;
	ll y = x - 1, d = y;
	int s = -1;
	while (d % 2 == 0) {
		d >>= 1;
		s++;
	}
	for (ll a : {2, 3, 5, 7}) {
		if (x <= a) return true;
		ll z = qpow(a, d, x);
		if (z == 1 || z == y) continue;
		bool ok = true;
		for (int i = 0; i < s; i++) {
			z = z * z % x;
			if (z == y) {
				ok = false;
				break;
			}
		}
		if (ok) return false;
	}
	return true;
}

long long next(ll a, int c, ll x) {
	return (a * a + c) % x;
}

map<int, int> get_f(ll x) {
	//cout << "[" << x << "] " << flush;
	if (x == 1) return {};
	if (prime(x)) return {{x, 1}};
	if (x % 2 == 0) {
		map<int, int> y = get_f(x / 2);
		y[2]++;
		return y;
	}
	ll g;
	while (true) {
		ll a = rand() % (x - 2) + 1, c = rand() % (x - 2) + 1;
		ll b = a;
		do {
			a = next(a, c, x);
			b = next(next(b, c, x), c, x);
			if (a == b) break;
			g = gcd(x, abs(a - b));
		} while (g == 1 || g == x);
		if (a!= b) break;
	}
	map<int, int> y = get_f(g);
	map<int, int> z = get_f(x / g);
	if (y.size() < z.size()) y.swap(z);
	for (pair<int, int> p : z) {
		y[p.first] += p.second;
	}
	return y;
}

ll sol(int a, int b) {
	if (a == b) return b;
	ll ans = a / gcd(a, b) * b;
	map<int, int> mp = get_f(b - a);
	vector<int> fs(1, 1);
	for (pair<int, int> p : mp) {
		vector<int> temp(fs);
		int x = p.first, y = p.second;
		int z = 1;
		for (int i = 0; i < y; i++) {
			z *= x;
			for (int t : fs) temp.push_back(t * z);
		}
		fs.swap(temp);
	}
	for (int x : fs) {
		int y = (x - a % x) % x;
		int na = a + y, nb = b + y;
		ans = min(ans, na / gcd(na, nb) * nb);
	}
	return ans;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	srand(time(nullptr));
	
	
	int c, t;
	cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (a > b) {
			swap(a, b);
		}
		cout << sol(a, b) << '\n';
	}
	
	return 0;
} 
