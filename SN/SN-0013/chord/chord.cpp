#include<bits/stdc++.h>
#define fir first
#define sec second
#define mkp make_pair
#define ll long long
#define int long long
using namespace std;
int byx, aqx;

const int infll = 4000000000000000010ll;

int a, b;
int cal(int d)
{
	int x = ((a - 1) / d + 1) * d - a;
	return (a + x) * (b + x) / d;
}
void init()
{
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
}
void wangzqh()
{
	cin >> a >> b; 
	if (a == b) {cout << a << "\n"; return;}
	int t = abs(a - b), ans = infll;
	for (int d = 1;d * d <= t;d++) if (t % d == 0)
	{
		ans = min(ans, cal(d));
		ans = min(ans, cal(t / d));
	}
	cout << ans << "\n";
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	init();
	cin >> byx >> aqx;
	while (aqx--) wangzqh();
	return 0;
}
