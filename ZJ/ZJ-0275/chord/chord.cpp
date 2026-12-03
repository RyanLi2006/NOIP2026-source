#include <bits/stdc++.h>
#define int long long
using namespace std;
int C, t;
int deal(int x, int a, int b){
	int minn = x;
	for (int i=2; i <= (int)ceil(sqrt(x)); ++i){
		if (x%i == 0 && i > a){
			b += i-a, a = i;
			return b;
		}
		else if (x%i == 0 && x/i > a)  minn = min(minn, x/i);
	}
	b += minn - a, a = minn;
	return b;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> t;
	while (t--){
		int a, b;
		cin >> a >> b;
		if (a == b){
			cout << a << "\n";
			continue;
		}
		if (b < a)  swap(a, b);
		if (b == a+1){
			cout << a*b << "\n";
			continue;
		}
		if (b%a == 0){
			cout << b << "\n";
			continue;
		}
		int res = b-a;
		if (res < a){
			int plus = res-a%res, ori = a*b/__gcd(a, b);
			if (plus == res)  plus = 0;
			int aa = a+plus, bb = b+plus, now = aa*bb/__gcd(aa, bb);
			cout << min(ori, now) << "\n";
		}
		else {
			cout << deal(res, a, b) << "\n";
		}
	}
	return 0;
}
