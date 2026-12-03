#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N = 5e5 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int C , T , n , q;
bool dir;
ll a[N] , tx[N] , lm[N];

void solve () {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++)
		cin >> tx[i];
	for (int i = 1; i <= n; i ++)
		cin >> a[i];
	tx[0] = tx[n + 1] = a[n + 1] = inf;
	a[0] = -inf;
	if (C < 15) {
		while (q --) {
			ll b , y , j;
			cin >> b >> y >> j;
			dir = 1;
			int l , r , now;
			l = lower_bound(a + 1 , a + 1 + n , y) - a - 1;
			r = upper_bound(a + 1 , a + 1 + n , y) - a;
			if (l + 1 == r)
				now = r;
			else
				now = l + 1;
	//		cout << "\n";
			while (j >= 0 && (tx[l] <= b || tx[r] <= b || tx[now] <= b)) {
	//			cout << " :: " << l << ' ' << now << ' ' << r << ' ' << y << ' ' << j << "\n";
				if (labs(y - a[now]) <= j) {
					ll dist = labs(y - a[now]);
					y = a[now];
					j -= dist;
					if (tx[now] <= b) {
						b += tx[now];
						if (dir)
							r ++ , now = r;
						else
							l -- , now = l;
					}
					else {
						if (dir)
							now = l;
						else
							now = r;
						dir ^= 1;
					}
				}
				else
					break;
			}
			cout << b << ' ';
		}
		cout << "\n";
	}
	else if (C >= 15 && C <= 17) {
		ll sf = 0;
		for (int i = 1; i <= n; i ++) {
			lm[i] = max(lm[i - 1] , tx[i] - sf);
			sf += tx[i];
		}
//		for (int i = 1; i <= n; i ++)
//			cout << lm[i] << ' ';
//		cout << "\n";
		while (q --) {
			ll b , y , j;
			cin >> b >> y >> j;
//			cout << " 1 1 : \n";
			int lt = upper_bound(a + 1 , a + 1 + n , y + j) - a - 1;
			// 10:47 eat a chocolate
//			cout << " 2 2 : \n";
			int ans = upper_bound(lm + 1 , lm + 1 + lt , b) - lm - 1;
			cout << ans << ' ';
		}
		cout << "\n";
	}
	else if (C == 18 || C == 19) {

	}
	else {

	}
	return ;
}

int main () {
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(nullptr);
	cin >> C >> T;
	while (T --)
		solve();
	return 0;
}

/*

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

16 1
5 2
1 2 5 5 6
1 3 5 7 9
1 0 6
2 0 9

*/
