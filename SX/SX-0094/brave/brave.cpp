#include <bits/stdc++.h>
using namespace std;

struct node {
	int gjl;
	int zb;
};
node cl[500010];
node mw[500010];

int ef(int y, int l, int r, int ans) {

	while (l <= r) {
		int mid = (l + r) / 2;
		if (mw[mid].zb >= y) {
			if (ans == -1)
				ans = mid;
			else
				ans = min(ans, mid);

			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	return ans;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	for (int au = 1; au <= t; au++) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> mw[i].gjl;
			//	cout<<mw[4].gjl<<" "
		}
		for (int i = 1; i <= n; i++) {
			cin >> mw[i].zb;
		}
		for (int bu = 1; bu <= q ; bu++) {
			long long b, y, r, fx = 1, jb = 0, sw = 0; //攻击力，坐标，步数
			cin >> b >> y >> r;
			int a = ef(y, 1, n, -1);
			//	cout << endl << a << endl;
			if (a == -1) {
				cout << b << " ";
				continue;
			}
			for (int i = a; ; ) {
//				if(r<=0)
//				{
//					break;
//				}
//				if(fx==1) i++;
//				else i--;

				if (abs(mw[i].zb - y) > r || (i > n && fx == 1) || (fx == 0 && i < 1) || sw >= 2) {
					cout << b << " ";
					for (int j = 1; j <= jb; j++) {
						mw[cl[j].zb].gjl = cl[j].gjl;
					}
					break;
				} else {
					if (b >= mw[i].gjl) {
						b += mw[i].gjl;

						r -= abs(mw[i].zb - y);
						y = mw[i].zb;
						jb++;
						cl[jb].gjl = mw[i].gjl;
						cl[jb].zb = i;
						mw[i].gjl = 0;
						if (mw[i].gjl != 0)
							sw = 0;
					} else {
						if (fx == 1)
							fx = 0;
						else
							fx = 1;
						r -= abs(mw[i].zb - y);
						y = mw[i].zb;
						//	b--;
						sw++;
					}
					if (fx == 1)
						i++;
					else
						i--;
					//	cout << b << " ";
				}
			}
		}
		cout << endl;
	}

	return 0;
}