#include<iostream>
#include<cstdio>
#include<algorithm>
#include<climits>
#define ll long long
using namespace std;
int C, T;
ll a, b;
void solve () {
	ll ans = LLONG_MAX;
	cin >> a >> b;
	if (a < b) swap (a, b);
	if (a == b) ans = a;
	for (int i = 0; i < a-b; ++i) {
		ll rx = (a+i) * (b+i) / __gcd (a+i, b+i);
		ans = min (ans, rx);
	}
	cout << ans << '\n';
}
void solveC () {
	ll ans = LLONG_MAX;
	cin >> a >> b;
	if (a < b) swap (a, b);
	if (a == b) {
		ans = a;
		cout << ans << '\n';
		return ;
	}
	ll dis = a-b;
	ll x = a % dis;
	ans = (a+x) * (b+x) / __gcd (a+x, b+x);
	x = dis - a % dis;
	ans = min (ans, (a+x) * (b+x) / __gcd (a+x, b+x));
	cout << ans << '\n';
}
int main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	ios_base::sync_with_stdio (0);
	cin.tie (0);
	cin >> C >> T;
	while (T--) {
		if (C >= 16 && C <= 18) solveC();
		else solve();
	}
	return 0;
}
//这里是HE-0040/HE-S1083，就是被东鹏特饮单杀那位
//因为在S组侥幸切掉T2，获得了6勾 
//不过这次不会被东鹏特饮单杀了，因为没带
//但是今天好像被T1单杀了，什么雷霆数论，数论题在我这约等于黑题 
//现在是10：30，我的T2T3T4还是新建文件夹，该抓紧点了
//最后一舞吗...... 
//想不出来正解啊......
//找了一堆规律，然后对__gcd()的性能保持信心
//为啥我没带东鹏特饮啊......
//luogu uid 1030133 
