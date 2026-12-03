#include<bits/stdc++.h>
using namespace std;
int c, t;
int a, b, cha, x_, ac, bc, smallerone, biggerone, x_2;
long long suma, sumb, ans1, ans2;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--) {
		cin >> a >> b;
		cha = abs(a - b);
		if (cha != 0) x_ = min(cha - (a % cha), cha - (b % cha));
		else x_ = 0;
//		if (cha != 0) cout << "max(a / cha, b / cha) = " << max(a / cha, b / cha) << " , min(a / cha, b / cha) = " << min(a / cha, b / cha) << '\n';
		if(abs(a - b) == 1) {
			cout << ((long long)a) * ((long long)b) << '\n';
			continue;
		}
		if(cha != 0 && a % cha == 0 && b % cha == 0 && max(a / cha, b / cha) - min(a / cha, b / cha) == 1) {
			cout << ((long long)a) * ((long long)b / cha) << '\n';
			continue;
		}
		a += x_, b += x_;
		suma = a, sumb = b;
		while(suma != sumb) {
			if(suma < sumb) suma += a;
			else sumb += b;
		}
		ans1 = suma;
		a -= x_, b -= x_;
		if (cha != 0 && a % cha == b % cha && max(a, b) / min(a, b) != 1) {
			long long beishu = max(a, b) / min(a, b);
			if(beishu == 1) break;
			x_2 = (max(a,b) - min(a, b) * beishu) / (beishu - 1);
//			for(; (long long)(min(a, b) + x_) * (long long)beishu != (long long)max(a, b) + x_; x_++) {}
//			cout << "Special x: " << x_2 << '\n';
			a += x_2, b += x_2;
			suma = a, sumb = b;
			while(suma != sumb) {
				if(suma < sumb) suma += a;
				else sumb += b;
			}
			cout << min(ans1, suma) << '\n';
		} else {
			cout << ans1 << '\n';
		}
	}
	return 0;
}