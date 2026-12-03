#include <iostream>
#define int long long
using namespace std;

int C, T, a, b, ans;

void consider(int d){
	int c1 = -a % d;
	if (c1 < 0) c1 += d;
	int c2 = -b % d;
	if (c2 < 0) c2 += d;
	if (c1 != c2) return;
	ans = min((a + c1) * (b + c2) / d, ans);
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> C >> T;
	while (T--){
		cin >> a >> b;
		ans = a * b;
		if (a < b) swap(a, b);
		if (a == b){
			cout << a << '\n';
			continue;
		}
		for (int i = 1; i * i <= a - b; i += 1)
			if ((a - b) % i == 0){
				consider(i);
				consider((a - b) / i);
			}
		cout << ans << '\n';
	}
	return 0;
} 

