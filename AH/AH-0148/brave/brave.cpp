#include <bits/stdc++.h>
using namespace std;
const int N = 6e5 + 10;
long long c, t;
long long n, q;
long long b, y, r, sum[N], cha[N];
struct Node {
	long long at, pos;
}a[N];
long long erfen1(long long x) {
	long long l = 1, r = n, ans = 0;
	while(l <= r) {
		long long mid = (l + r) / 2;
		if(sum[mid] <= x) {
			ans = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	return ans;
}
long long erfen2(long long x) {
	long long l = 1, r = n, ans = 0;
	while(l <= r) {
		long long mid = (l + r) / 2;
		if(a[mid].pos <= x) {
			ans = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	return ans;
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		memset(sum, 0, sizeof(sum));
		memset(cha, 0, sizeof(cha));
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i].at;
		}
		for (int i = 1; i <= n; i++) {
			cin >> a[i].pos;
		}
		
		if(c >= 15 && c <= 17) {
			sum[1] = a[1].at;
			for (int i = 2; i <= n; i++) {
				sum[i] = sum[i - 1] + a[i].at;
			}
			for (int i = 1; i <= n; i++) {
				cha[i] = a[i].at - sum[i - 1];
			}
			while(q--) {
				cin >> b >> y >> r;
				if(b < a[1].at) {
					cout << b << " ";
					continue;
				}
				long long id1 = n;
				for (int i = 1; i <= n; i++) {
					if(b + cha[i] < 0) {
						id1 = i;
						break;
					}
				}
				long long ti = a[id1].pos - y;
				if(ti <= r) {
					long long ans = b + cha[id1];
					cout << ans << " ";
				} else {
					long long id2 = erfen2(y + r);
					long long ans = b + sum[id2];
					cout << ans << " ";
				}
			}
			cout << "\n";
			continue;
		}
		
		while(q--) {
			cin >> b >> y >> r;
			bool fl = true;
			long long it = erfen2(y) + 1, ps = y;
			if(it > n) {
				cout << b << " ";
				continue;
			}
			bool brfl1 = false, brfl2 = false;
			while(r >= 0) {
				if(fl) {
					long long cnt = 0;
					while(b >= a[it].at) {
						r -= a[it].pos - ps;
						if(r < 0) {
							if(cnt == 0) { 
								brfl1 = true;
							}
							break;
						}
						b += a[it].at;
						ps = a[it].pos;
						it++;
						cnt++;
						if(it > n) {
							break;
						}
					}
					if(it > n) {
						break;	
					}
					if(brfl1) {
						if(brfl2) {
							break;
						} else {
							brfl1 = false;
						}
					}
					fl = false;
				} else {
					it--;
					long long cnt = 0;
					while(b >= a[it].at) {
						r -= a[it].pos - ps;
						if(r < 0) {
							if(cnt == 0) brfl2 = true;
							break;
						}
						b += a[it].at;
						ps = a[it].pos;
						it--;
						cnt++;
						if(it < 1) {
							break;
						}
					}
					if(it < 1) {
						break;
					}
					if(brfl2) {
						if(brfl1) {
							break;
						} else {
							brfl2 = false;
						}
					}
					fl = true;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
