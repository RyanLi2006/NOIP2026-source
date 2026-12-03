#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		ll a = 0, b = 0;
		string s, s1;
		cin >> s >> s1;
		for (int i = 0; i < s.size(); i++)
			a = a * 10 + (s[i] - '0');
		for (int i = 0; i < s1.size(); i++)
			b = b * 10 + (s1[i] - '0');
		if (abs(a - b) == 1) {
			if (a <= 10 && b <= 10) {
				cout << a * b << endl;
				continue;
			}
			string st = "", zx = "";
			string st1 = "";
			for (int i = s.size() - 1, k = 0; i >= 0; i--, k ++) {
				int x = s[i] - '0', iwa = 0, iwi = 0;
				st1 = "";
				for (int j = s1.size() - 1; j >= 0; j--) {
					int y = s1[j] - '0';
					bool b1 = 0;
					if ((x * y) % 10 + iwa >= 10)
						b1 = 1;
					st1 = (char)((((x *y) % 10 + iwa) % 10) + '0') + st1;
					iwa = 0;
					if (x * y >= 10)
						iwa = x * y / 10;
					if (b1 == 1)
						iwa++;
				}
				bool bb = 0;
				if (iwa)
					st1 = (char)(iwa + '0') + st1, iwa = 0;
				for (int j = 1; j <= k; j++)
					st1 += '0';
				if (st == "") {
					st = st1;
					continue;
				}
				zx = "";
				for (int j = st1.size() - 1, p = st.size() - 1; j >= 0; j--, p--) {
					bb = 0;
					bool bx = 0;
					int xyx = st[p] - '0', xy = st1[j] - '0';
					if (xyx >= 0 && p >= 0) {
						if ((xyx) + (xy) % 10 + iwi >= 10)
							bb = 1;
						zx = (char)((((xyx) + (xy) % 10 + iwi) % 10) + '0') + zx;
					} else {
						if ((xy) % 10 + iwi >= 10)
							bb = 1, bx = 1;
						zx = (char)((((xy) % 10 + iwi) % 10) + '0') + zx;
					}
					if (bx == 1)
						continue;
					if ((xyx) + (xy) >= 10)
						iwi = 1;
					else
						iwi = 0;
					if (bb == 1)
						iwi = 1;

				}
				st = zx;
			}
			cout << zx << endl;
		}
	}
	return 0;
}