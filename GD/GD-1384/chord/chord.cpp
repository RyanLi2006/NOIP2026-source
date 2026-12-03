#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6 + 5;

int a, b;

int searc(int x, int y){
	if (x % y == 0) return y;
	int cnt = x;
	for (int i = 1;i * i <= x;i ++){
		if (x % i == 0){
			if (i > y) {
				cnt = i;
				break;
			}
			if (x / i > y) cnt = min(cnt, x / i);
		}
	}
	return cnt;
}

void solve(){
	cin >> a >> b;
	if (a > b) swap(a, b);
	int cnt = b - a;
	if (cnt == 0){
		cout << a << "\n";
		return ;
	}else if (cnt > a){
		int w = searc(cnt, a);
		// cout << w << "\n";
		ll h = w - a;
		cout << (1ll * b + h) << "\n";
		return ;
	}else {
		int w = ((a % cnt) ? a / cnt + 1 : a / cnt);
		// if (a < cnt) w = 1;
		ll g = 1ll * (w + 1) * (b - a);
		ll k = 1ll * w * g;
		cout << k << "\n"; 
		return ;
	}
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t = 1;
	cin >> c >> t;
	while (t --){
		solve();
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
