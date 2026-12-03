#include <bits/stdc++.h>

#define int long long 

#define PII pair<int, int>

#define mkp make_pair

using namespace std;

const int V = 1e9;

int mygcd(int x, int y) {
	if (y == 0) return x;
	return mygcd(y, x % y);
} 

int mylcm(int x, int y) {
	return x / mygcd(x, y) * y;
} 

int getfac(int a, int val) {
	//不小于a的val的factor
	int n_fac = LLONG_MAX;
	for (int i = 1; i * i <= val; ++i) {
		if (val % i == 0) {
			int fact_1 = i;
			int fact_2 = val / i;
			if (fact_1 >= a) n_fac = min(n_fac, fact_1);
			if (fact_2 >= a) n_fac = min(n_fac, fact_2); 
		}
	} 
	return n_fac;
}

int get_kmult(int a, int val) {
	//不小于a的val的倍数
	int k_t;
	if (a % val == 0) 
		k_t = a / val;
	else 
		k_t = a / val + 1;
	return k_t * val; 
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int a, b;
		cin >> a >> b;
		if (a > b) swap(a, b);
		int differ_v = b - a;
		if (differ_v == 0) {
			cout << a << "\n";
			continue;
		}
		if (a <= differ_v) {
			int a_newval = getfac(a, differ_v);
			int now_diff = a_newval - a;
			int b_newval = b + now_diff;
			cout << mylcm(a_newval, b_newval) << "\n"; 
		} 
		else {
			int a_newval = get_kmult(a, differ_v);
			int now_diff = a_newval - a;
			int b_newval = b + now_diff;
			cout << mylcm(a_newval, b_newval) << "\n"; 
		}
	} 
	return 0;
}
