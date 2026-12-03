#include <bits/stdc++.h>
using namespace std;
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	for (int i = 0; i <= m - 1; i++) {
		long long x, y;
		bool k = false;
		cin >> x >> y;
		long long maxn = max(x, y), minn = min(x, y);
		long long maxm = max(x, y), minm = min(x, y);
		long long maxi = max(x, y), mini = min(x, y);
		if (x == y) {
			cout << x << endl;
			continue;
		} else if (maxn - minn == 1) {
			cout << maxn*minn << endl;
			continue;
		} else if (maxn == 1 || minn == 1) {
			cout << maxn << endl;
			continue;
		} else {
			long long h = (maxn - minn) * 2;
			if (h > maxn) {
				long long f;
				if (maxn % minn == 0) {
					f = maxn;
					k = true;
				}
				for (maxn; maxn <= h; maxn++, minn++) {
					if (maxn % minn == 0) {
						f = maxn;
						k = true;
						break;
					}
				}
				if (k) {
					cout << f << endl;
				} else cout << h << endl;
				continue;
			} else {
				if(maxn%2==0 && minn%2==0){
					int c=1;
					while (maxm % 2 == 0 && minm % 2 == 0) {
						maxm /= 2;
						minm /= 2;
						c++;
					}
					cout << min(maxm*minm*c,maxi*mini)<< endl;
				}
				else if((maxm%2==1 && minm%2==0) || (maxm%2==0 && minm%2==1)){
					maxm += 2, minm += 2;
					int c=1;
					while (maxm % 2 == 0 && minm % 2 == 0) {
						maxm /= 2;
						minm /= 2;
						c++;
					}
					cout << min(maxm*minm*c,maxi*mini)<< endl;
				}
				else{
					maxm += 1, minm += 1;
					int c=1;
					while (maxm % 2 == 0 && minm % 2 == 0) {
						maxm /= 2;
						minm /= 2;
						c++;
					}
					cout << min(maxm*minm*c,maxi*mini)<< endl;
				}
			}
		}
	}
	return 0;
}