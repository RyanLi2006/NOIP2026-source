#include <bits/stdc++.h>
using namespace std;
//#define int long long
long long a,b;
vector<int> vc;

long long gcd(long long a,long long b) {
	if (!b) return a;
	return gcd(b,a%b);
}
long long L(long long a,long long b) {
	long long g = 1ll*gcd(a,b);
	return a*b/g;
}

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;cin >> c >> t;
	while (t --) {
		cin >> a >> b;
		if (a < b) swap(a,b);
		long long n = a-b;
		if (!n) {cout << a << '\n';continue;}
		for (int i = 1;i*i <= n;i ++) {
			if (n % i == 0) {
				vc.push_back(i);
				if (n/i != i) vc.push_back(n/i);
			}
		}
		long long ans = L(a,b);
		for (auto i : vc) {
			long long x = 1ll*i-b;
			if (x < 0) x = (b/i+(b%i!=0))*i-b;
			ans = min(ans,L(a+x,b+x));
		}
		cout << ans << '\n';
		vc.clear();
	}
	return 0;
} 
