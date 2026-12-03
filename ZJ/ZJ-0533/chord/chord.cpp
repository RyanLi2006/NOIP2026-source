#include <bits/stdc++.h>

using namespace std;

int c, t;
long long mn = 1e9;
long long zhaoyinz(long long a, long long cha) {
	if (1 >= a)
		mn = min(cha - a, 1 - a); else
		mn = cha - a;
	long long muou = cha;
	for (int i = 2; muou > 1 && i <= sqrt(cha); i++) {
//		cout << muou << "\n";
		while (muou % i == 0) {
			muou /= i;
			if (muou >= a) {
				mn = min(mn, muou - a);
			}
			if (cha / muou >= a) {
				mn = min(mn, cha / muou - a);
			}
		}
	}
	return mn;
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		long long a, b;
		cin >> a >> b;
		if (a > b) {
			swap(a, b);
		}
		long long cha = b - a;
		if (cha == 0) {
			cout << a << "\n";
		} else if (cha <= a) {
			long long zj = a / __gcd(a, b) * b;
			long long shang = a / cha;
			long long yushu = a % cha;
			long long za = a + (cha - yushu) % cha;
			long long zb = b + (cha - yushu) % cha;
			long long ggcd = __gcd(za, zb);
			long long ans = za / ggcd * zb;
			cout << min(ans, zj) << "\n";
		} else {
			long long rug = zhaoyinz(a, cha);
			long long ggcd = __gcd(a + rug, b + rug);
			long long ans = (a + rug) / ggcd * (b + rug);
			cout << ans << "\n";
		}

	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000



*/
