#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 1e9;

int T;
int a,b;
int gcd[200005];

signed main(){
	freopen("chord.in","r", stdin);
	freopen("chord.out","w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int cc;
	cin >> cc >> T;
	while (T--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a > b) {
			swap(a,b);
		}
		if (a == 1) {
			cout << b << '\n';
			continue;
		}
		if (b-a == 1) {
			cout << a*b << '\n';
			continue;
		}
		int ch = b - a;
		int cnt = 0;
		for (int i = 2; i*i <= ch; i++) {
			if (ch % i == 0) {
				if (i*i == ch) {
					cnt++;
					gcd[cnt] = i;
				}
				else {
					cnt += 2;
					gcd[cnt-1] = i;
					gcd[cnt] = ch / i;
				}
			}
		}
		cnt++;
		gcd[cnt] = ch;
		sort(gcd+1, gcd+cnt+1);
		int g = __gcd(a,b);
		int minn = a * b / g;
		for (int i = 1; i <= cnt; i++) {
			int x = a % gcd[i];
			x = gcd[i] - x;
			int y = b % gcd[i];
			y = gcd[i] - y;
			g = __gcd(x, y);
			g = x * y / g % gcd[i];
			int t = (a + g) * (b + g) / gcd[i];
			minn = min(minn, t);
		}
		cout << minn << '\n';
	}

	return 0;
}
