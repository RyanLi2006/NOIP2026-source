#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int t, a, b, c;ll ans;
inline void upd(int d){
	int x = (d - a % d) % d;
	ans = min(ans, 1ll * (a + x) * (b + x) / d);
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> t >> t;
	while (t --){cin >> a >> b, ans = 1ll * a * b / __gcd(a, b);
		if (a < b) swap(a, b);c = a - b;
		if (!c){cout << a << '\n';continue;}
		for (int i = 1;i * i <= c;i ++)
		if (c % i == 0) upd(i), upd(c / i);
		cout << ans << '\n';
	}
}
/*
k = 1200000

*/