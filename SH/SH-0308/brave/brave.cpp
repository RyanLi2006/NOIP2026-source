#include<bits/stdc++.h>
using namespace std;
#define int long long

struct node{
	int a, x;
}lst[600005];

bool defeated[600005];
int bedefeated[600005];

bool cmp(node a, node b) {
	return a.x < b.x;
}

int c, t;

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		int n, q;
		int posmax = LONG_LONG_MIN;
		cin >> n >> q;
		for (int j = 1; j <= n; j++) {
			cin >> lst[j].a;
		}
		for (int j = 1; j <= n; j++) {
			cin >> lst[j].x;
			posmax = max(posmax, lst[j].x);
		}
		for (int j = 1; j <= q; j++) {
			memset(defeated, 0, sizeof(defeated));
			memset(bedefeated, 0, sizeof(bedefeated));
			int b, y, r;
			cin >> b >> y >> r;
			int direction = 1;
			int xe = 0;
			for (int k = 1; k <= n; k++) {
				if (lst[k].x > y) {
					xe = k;
					break;
				}
			}
			while (r > 0) {
				//cout << endl;
				//cout << b << ' ' << y << ' ' << xe << ' ' << r << endl;
				if (xe > n || xe < 1) {
					break;
				}
				if (defeated[xe]) {
					xe += direction;
					continue;
				}
				else {
					if (r - abs(lst[xe].x - y) >= 0) {
						if (b >= lst[xe].a) {
							defeated[xe] = 1;
							bedefeated[xe] = 0;
							b += lst[xe].a;
							r -= abs(lst[xe].x - y);
							y = lst[xe].x;
						}
						else {
							if (bedefeated[xe] >= 2) {
								//cout << "wrong1 " << bedefeated[1] << endl;
								break;
							}
							//cout << bedefeated[xe] << endl;
							direction *= -1;
							r -= abs(lst[xe].x - y);
							y = lst[xe].x;
							bedefeated[xe] += 1;
						}
						xe += direction;
						
					}
					else {
						//cout << "wrong";
						break;
					}
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
}
