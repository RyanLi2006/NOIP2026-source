#include <bits/stdc++.h>
using namespace std;
long long T, C, ans, a, b, c, x, y;
void MAIN(){
	cin >> a >> b, ans = 1e18;
	if (a < b) swap(a, b);
	if (a == b){
		cout << a << '\n';
		return ;
	}
	c = a - b;
	for (long long d = 1; d <= sqrt(c); d ++){
		if (c % d == 0){
			x = (long long)((a + d - 1) / d) * d;
			y = x - c;
			ans = min(ans, x * y / d);
			
			d = c / d;
			x = (long long)((a + d - 1) / d) * d;
			y = x - c;
			ans = min(ans, x * y / d);
			d = c / d;
		}
	}
	cout << ans << '\n';
	return ;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while (T --) MAIN();
	return 0;
}
