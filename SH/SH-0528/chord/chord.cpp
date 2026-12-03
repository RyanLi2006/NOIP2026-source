#include <bits/stdc++.h>
#define int long long
using namespace std;

int gcd(int a, int b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}

int lcm(int a, int b) {
	return a * b / gcd(a, b);
}

const int R = 1e5 + 5;
int fact[R], factt[R];// Pi fact_i^{factt_i}
int facts = 0;
int minn = 0;
int dfsa, dfsb;

void dfs(int step, int num) {
	if (step == facts + 1) {
		// num: final number that dif % num == 0
		int addeda = (dfsa / num + 1) * num;
		int addedb = dfsb - dfsa + addeda;
		minn = min(minn, addeda * addedb / gcd(addeda, addedb));
		return;
	}
	for (int i = 0; i <= factt[step]; ++i) {
		dfs(step + 1, num);
		num *= fact[step];
	}
}

int solve_full(int a, int b) {
	facts = 0;
	if (a > b) swap(a, b); // ensure a <= b
	dfsa = a; dfsb = b;
	int dif = b - a;
	for (int i = 2; dif > 1; ++i) {
		if (dif % i == 0) {
			fact[++facts] = i;
			factt[facts] = 1;
			dif /= i;
			while (dif % i == 0) {
				factt[facts]++;
				dif /= i;
			}
		}
	}
	minn = lcm(a, b);
	dfs(1, 1);
	return minn;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if (c <= 9) {
		while (t--) {
			int a, b;
			cin >> a >> b;
			int minn = lcm(a, b);
			for (int i = 1; i <= 10000; ++i) {
				minn = min(minn, lcm(a + i, b + i));
			}
			cout << minn << endl;
		}
	} else if (c >= 10 && c <= 12) {
		// Special A
		while (t--) {
			int a, b;
			cin >> a >> b;
			cout << a * b << endl;
		}	
	} else if (c >= 13 && c <= 15) {
		while (t--) {
			int a, b;
			cin >> a >> b;
			int minn = lcm(a, b);
			for (int i = 1; i <= 20000; ++i) {
				minn = min(minn, lcm(a + i, b + i));
			}
			cout << minn << endl;
		}
	} else if (c >= 16 && c <= 18) {
		while (t--) {
			int a, b;
			cin >> a >> b;
			if (a > b) swap(a, b);// ensure a <= b
			int dif = b - a;
			if (a % dif == 0) cout << a * b / dif << endl;
			else {
				int fla = a / dif + 1;
				cout << fla * (fla + 1) * dif << endl;
			}
		}
	} else if (c >= 19 && c <= 20) {
		while (t--) {
			int a, b;
			cin >> a >> b;
			cout << solve_full(a, b) << endl;
		}
	}
	return 0;
}
