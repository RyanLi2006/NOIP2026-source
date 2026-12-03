#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 10;
int cot = 0, num[N];
void solve() {
	for(int i = 1; i <= cot; i++) num[i] = 0;
	cot = 0;
	int a, b;
	cin >> a >> b;
	if(a == b) {
		cout << a << "\n";
		return; 
	}
	if(a < b) {
		int temp = a;
		a = b;
		b = temp;
	}
	int k = a - b;
	for(int i = 1; i * i <= k; i++) {
		if(k % i == 0) {
			num[++cot] = i;
			num[++cot] = k / i;
		}
	}
	int minn = 0x3f3f3f3f3f3f3f3f;
	for(int i = 1; i <= cot; i++) {
		int aa = ((a - 1) / num[i] + 1) * num[i];
		int ab = b + aa - a;
		minn = min(minn, aa / num[i] * ab);
		//((4 - 1) / 2 + 1) * 2 = 4
	}
	cout << minn << "\n";
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
