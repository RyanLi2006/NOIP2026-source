#include <bits/stdc++.h>
#define int long long
using namespace std;

int T;
int x,y;

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> T >> T;
	while(T--) {
		cin >> x >> y;
		if(x > y) swap(x,y);
		if(x == y) {
			cout << x << '\n';
			continue;
		}
		int a = y - x;
		if(a >= x) {
			vector<int> fac;
			for(int i = 1; i*i <= a; i++) {
				if(a % i == 0) {
					fac.push_back(i);
					if(i * i != a) fac.push_back(a/i);
				}
			}
			sort(fac.begin(),fac.end());
			int pos = lower_bound(fac.begin(),fac.end(),x) - fac.begin();
			int d = fac[pos] - x;
			cout << (x+d)*(y+d)/(__gcd(x+d,y+d)) << '\n';
		}
		else {
			int l = 1, r = 1e9, ok = 1e9;
			while(l <= r) {
				int mid = (l + r) / 2;
				if(a * mid >= x) {
					ok = mid;
					r = mid - 1;
				}
				else l = mid + 1;
			}
			int d = a*ok-x;
			cout << (x+d)*(y+d)/(__gcd(x+d,y+d)) << '\n';
		}
	}
} 
