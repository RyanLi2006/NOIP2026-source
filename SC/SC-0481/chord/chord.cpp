#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 0x3f3f3f3f3f3f3f3f;
int test_id, a, b, ans;
void check(int x){
	int add = (x - a % x) % x;
	ans = min(ans, (a + add) * (b + add) / x);
}
void Solve(int Case){
	cin >> a >> b; ans = inf;
	if(a == b){cout << a << "\n"; return;}
	if(a > b) swap(a, b);
	for(int i = 1; i * i <= b - a; i ++){
		if((b - a) % i == 0){
			check(i); check((b - a) / i);
		}
	}
	cout << ans << "\n";
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int t = 1;
	cin >> test_id >> t;
	for(int i = 1; i <= t; i ++){
		Solve(i);
	}
	return 0;
}