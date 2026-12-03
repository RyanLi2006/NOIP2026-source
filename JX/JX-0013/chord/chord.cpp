#include <bits/stdc++.h>
#define int long long
#define PII pair <int, int>
#define N 500231
using namespace std;
const int INF = 2e18;
const int mod = 998244353;

int C;

void solve(){
	int a, b; cin >> a >> b;
	if(a > b) swap(a, b);
	if(a == b) return cout << a << '\n', void(0);
	if(C <= 15){
		int d = b - a, ans = INF;
		for(int x = 0; x <= 5 * d; x++){
			int ta = a + x, tb = b + x;
			ans = min(ans, ta * tb / __gcd(ta, tb));
		}
		cout << ans << '\n';
		return ;
	}
	if(C <= 18){
		int d = b - a;
		int k = (a + d - 1) / d;
		int ta = k * d, tb = (k + 1) * d;
		int ans = ta * tb / __gcd(ta, tb);
		// cout << ta << ' ' << tb << '\n';
		cout << ans << '\n';
		return ;
	}
	if(C <= 20){
		int d = b - a;
		vector <int> fac;
		for(int i = 1; i * i <= d; i++)
			if(d % i == 0)
				fac.push_back(i),
				fac.push_back(d / i);
		int ans = a * b / __gcd(a, b);
		for(int x : fac){
			int k = (a + x - 1) / x;
			int ta = k * x, tb = ta + d;
			if(ta - a > 5 * d) continue;
			ans = min(ans, ta * tb / __gcd(ta, tb));
			// cout << ta << ' ' << tb << ' ' << ans << '\n';
		}
		cout << ans << '\n';
		return ;
	}
}

/*
20 1
900000001 999999991
*/

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T = 1;
	cin >> C;
	cin >> T;
	while(T--)
		solve();
	return 0;
}

/*
opps szh_ak_all is sit on the right side behind of me
hope he will ak the contest orz
but where is rongrong?
haha i'm just the same person
and szh_ak_all pls post on your new dairies
share your happy candy( as fast as you can! :>
*/
