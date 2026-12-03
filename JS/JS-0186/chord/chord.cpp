/*
策略

由题面入手，该推公式推公式，要思维不要吝啬分讨
每次写代码前需要进行正确性验证，猜的贪心证不了的除外

T1 一般是最简单的。先易后难，全力快速拿下 T1
T2 努力，须保住暴力分
T3、4争取有1.5h，拿下暴力
*/
#include <bits/stdc++.h>
#define go(i,l,r) for(int i = l; i <= r; i++)
#define re(i,r,l) for(int i = r; i >= l; i--)
#define pb push_back
using namespace std;
using ll = unsigned long long;

const int N = 1e5+5;
int c, t;
ll ans;
mt19937 rng{0};

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	cin >> c >> t;
	while(t--){	
		ll a, b;
		cin >> a >> b;
		if(a == b) {cout << a <<'\n'; continue;}
		if(a > b) swap(a, b);
		ll d = b-a;
		ll x = sqrt(d);
		ans = 1e18;
		//>= a 的第一个 i 的倍数对应的 x
		auto X = [&](ll i) -> ll{
			if(a % i == 0) return 0;
			return i - a % i;
		};
		auto check = [&](ll i){
			ll x = X(i);
			ans = min(ans, (a*b + (a+b)*x + x*x) / i);
		};
		go(i,1,x){
			if(d % i == 0) check(i), check(d/i);
		}
		cout << ans <<'\n';
	}
	return 0;
}
