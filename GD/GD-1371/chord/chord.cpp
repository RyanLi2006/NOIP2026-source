using namespace std;
#include <fstream>
#include <algorithm>
#include <vector>

ifstream cin("chord.in");
ofstream cout("chord.out");

vector<long long> buf;

void split(long long x) {
	buf.clear();
	for (long long i = 1; i * i <= x; i++) {
		if (x % i == 0) {
			buf.push_back(i);
			if (x / i != i)
				buf.push_back(x / i);
		}
	}
}
long long gcd(long long a, long long b) {
	return b == 0 ? a : gcd(b, a % b); 
}

void mian() {
	long long a, b;
	cin >> a >> b;
	if (a == b) return void(cout << a << endl);
	long long x = abs(a - b);
	split(x);
//	cerr << x << " " << buf.size() << endl;
	long long ans = 5e18;
	for (long long i : buf) {
		long long p = a + i - (a % i);
		long long q = b + i - (b % i);
		if (a % i == 0) p -= i;
		if (b % i == 0) q -= i;
		ans = min(ans, p / gcd(p, q) * q);
	}
	cout << ans << endl; 
}

int main() {
//	freopen("chord.in", "r", stdin);
//	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) mian();
	return 0;
} 
