// T1 chord - 提交状态 
#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

LL lcm(LL a, LL b) {
	LL tmp = __gcd(a, b);
	return tmp * (a / tmp) * (b / tmp);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); 
	LL c, t;
	cin >> c >> t; // 1e8 / 1e2 = 1e6
	if (c >= 16 && c <= 18) {
		// 那么 差nw是质数
		// 不必分解nw。只有：1, nw, nw最近k次倍三种情况
		while (t--) {
			LL a, b;
			cin >> a >> b;
			LL tmp1 = min(a, b), tmp2 = max(a, b);
			a = tmp1, b = tmp2;
			LL nw = abs(a - b);
			if (nw == 0) {
				cout << a << "\n";
				continue;
			}
			
			// 找差的因数 只有：1 或者 nw本身
			if (a == 1) {
				cout << lcm(a, b) << "\n";
			} 
			else if (a <= nw) {
				cout << lcm(nw, nw - a + b) << "\n";
			}
			else {
				LL nwnum = nw - (a % nw) + a; // 当前的a。 
				LL nwnum2 = nwnum - a + b; // 当前的b。
				cout << lcm(nwnum, nwnum2) << "\n";
			}
		}
		return 0;
	}
	while (t--) {
		LL a, b;
		cin >> a >> b;
		LL tmp1 = min(a, b), tmp2 = max(a, b);
		a = tmp1, b = tmp2;
		LL nw = abs(a - b);
		if (nw == 0) {
			cout << a << "\n";
			continue;
		}
		// 找差的因数和k次倍。 
		bool flag = false;
		for (LL i = a; i <= nw; i++) { // 看i是否为nw的因数.如果a是 那么b必定是。 
			if (nw % i == 0) { // a = i. b = i - a + b. 此时最小lcm 
				cout << lcm(i, i - a + b) << "\n";
				flag = true;
				break;
			}
		} 
		if (flag) continue;
		// 找nw的k次倍数 最近的k次倍数 副作用：特判已经可以取模的时候。因为会加倍。 
		LL nwnum = nw - (a % nw) + a; // 当前的a。 
		LL nwnum2 = nwnum - a + b; // 当前的b。
		if (a % nw == 0) {
			nwnum = a, nwnum2 = b;
		}
		cout << lcm(nwnum, nwnum2) << "\n"; 
	}
	return 0;
}
