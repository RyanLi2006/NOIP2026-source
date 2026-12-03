#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define fir first
#define sec second
const int N = 1e6 + 5, INF = 0x3f3f3f3f3f3f3f3f;

int x, y;
int calc(int gcd){
	int d = gcd - (y % gcd == 0 ? gcd : y % gcd);
	return (x + d) * (y + d) / gcd;
}

void code(){
	cin >> x >> y;
	if(x < y) swap(x, y);
	if(x == y){
		cout << x << endl;
		return;
	}
	int d = x - y;
	int ans = INF;
	for(int i = 1; i * i <= d; i ++){
		if(d % i) continue;
		ans = min(ans, calc(i));
		ans = min(ans, calc(d / i));
	}
	cout << ans << endl;
}

signed main(){
	fst
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t --){
		code();
	}
	return 0;
}

