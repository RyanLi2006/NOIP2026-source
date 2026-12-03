//这个题的思路为分类讨论加数学（求最小公倍数） 
#include <bits/stdc++.h>
#define int long long
#define uint unsigned long long
using namespace std;
int c, t;

inline int gbs(int a,int b) {
//	cout << a * b << " " << __gcd(a, b) << " " << (a * b) / __gcd(a, b) << endl;
	return (a * b) / __gcd(a, b);
	//求最小公倍数的 O(∩_∩)O 
}

//分类讨论 
inline int solve(int a, int b) {
	if(max(a, b) % min(a, b) == 0) {
		return max(a, b);
	} else if(abs(a - b) == 1) return a * b;
	int aa = max(a, b), bb = min(a, b), cc = abs(a - b);
	if(cc <= aa && cc >= bb) {
		int x = cc - bb;
		if(cc / 2 >= bb) {
			for(int i = 2; i <= x / 2; i++) {
				if(x <= i * bb && cc % i == 0) {
					return gbs(aa + cc / i - bb, bb + cc / i - bb);
				}
			}
		} 
		return gbs(aa + x, bb + x);
	} else if(cc <= bb) {
		for(int i = 1; i <= 1e9; i++) {
			if(cc * i >= bb) {
				int z = cc * i - bb;
//				cout << z << endl;
				return gbs(aa + z, bb + z);
			}
		}
	}
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> c >> t;
	while(t--) {
		int a, b;
		cin >> a >> b;
		cout << solve(a, b) << endl;
	}
	
	#undef int
	return 0;
}
