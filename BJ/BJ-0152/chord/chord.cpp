#include <iostream>
#include <cstring>
#include <algorithm>
#include <vector>

using namespace std;

typedef long long LL;
typedef pair<LL, int> PII;

LL gcd(LL a, LL b) {
	return b ? gcd(b, a % b) : a;
}

LL lcm(LL a, LL b) {
	return a / gcd(a, b) * b;
}

void get(vector<PII> &v, vector<LL> &res, int dep, LL now) {
	if (dep == v.size()) {
		res.push_back(now);
		return;
	}
	LL tmp = 1, a = v[dep].first, n = v[dep].second;
	for (int i = 0; i <= n; i ++ ) {
		if (i) tmp *= a;
		get(v, res, dep + 1, now * tmp);
	}
}

vector<LL> get_div(LL x) {
	vector<PII> v;
	for (LL i = 2; i * i <= x; i ++ ) {
		if (x % i == 0) {
			int cnt = 0;
			while (x % i == 0) {
				x /= i;
				cnt ++ ;
			}
			v.push_back({i, cnt});
		}
	}
	if (x > 1) v.push_back({x, 1});
	vector<LL> res;
	get(v, res, 0, 1);
	sort(res.begin(), res.end());
	return res;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, T;
	cin >> c >> T;
	while (T -- ) {
		LL a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (b > (a-b)) {
			if (a == b) cout << a << endl;
			else cout << lcm(((a + (a - b) - 1)/(a-b)) * (a-b), (b + (a - b) - 1)/(a-b) * (a-b)) << endl;
		} else {
			vector<LL> v = get_div(a - b);
			int x = lower_bound(v.begin(), v.end(), b) - v.begin();
			cout << lcm(v[x], v[x] + (a - b)) << endl;
		}
	}
}
