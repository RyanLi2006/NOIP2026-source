#include<bits/stdc++.h>
using namespace std;
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		long long n , q;
		cin >> n >> q;
		int temp[500001];
		map<int, int> m;
		for (int i = 0; i < n; i++) {
			cin >> temp[i];
		}
		for (int i = 0; i < n; i++) {
			int s;
			cin >> s;
			m[s] = temp[i];
			temp[i] = s;
		}

		while(q--){
			int b, y, r;
			cin >> b >> y >> r;
			if (y > temp[n - 1]) {
				cout << b << " ";
			} else if (y < temp[0]) {
				int x = 0;
				while(b >= m[temp[x]] && r >= temp[x] - y && x <= n - 1) {
					r -= temp[x] - y;
					y = temp[x];
					b += m[temp[x]];
					x++;
				}
				cout << b << " ";
			} else {
				int x1 =  upper_bound(temp, temp + n, y) - temp;
				int x2 = x1 - 1;
				while (r > 0) {
					while(b >= m[temp[x1]] && r >= temp[x1] - y && x1 <= n - 1) {
						b += m[temp[x1]];
						r -= temp[x1] - y;
						y = temp[x1];
						x1++;
					}
					if (x1 == n) {
						break;
					}
					r -= temp[x1]-y;
					y = temp[x1];
					if (r <= 0 || b < m[temp[x2]]) {
						break;
					}
					while(b >= m[temp[x2]] && r >= y - temp[x2] && x2 >= 0) {
						b += m[temp[x2]];
						r -= y - temp[x2];
						x2--;
					}
					if (x2 == -1) {
						break;
					}
					r -= y - temp[x2];
					y = temp[x2];
					if (r <= 0 || b < m[temp[x1]]) {
						break;
					}
				}
				cout << b<< " ";
			}
		}
		cout << endl;
	}
	return 0;
}