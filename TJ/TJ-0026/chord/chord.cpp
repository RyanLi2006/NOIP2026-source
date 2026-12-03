#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;

int x, y, a, b, ans = 0;
void solve() {
	ans = inf;
	cin >> x >> y;
	a = min(x,y); b = max(x,y);
	if (b - a == 0) {
		cout << a << "\n";
		return;
	}
	for (int i = 1; i*i <= b-a; i++) {
		if ((b-a)%i == 0) {
			int numa = (a+i-1)/i*i; //新的gcd为i的值
			int numb = (b+i-1)/i*i;
			ans = min(ans,numa*numb/i);
			
			int other = (b-a)/i;
			numa = (a+other-1)/other*other; //gcd为(b-a)/i的值 
			numb = (b+other-1)/other*other;
			ans = min(ans,numa*numb/other);
			
		}
	}
	cout << ans << "\n";
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}
//时间复杂度：O(sqrt(ai)*T) <= 1e7
