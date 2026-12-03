#include<bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f3f3f3f3f
#define int long long
typedef long long ll;
typedef pair<int, int> pii;
auto getmin = [](auto &a, auto b) {a = min(a, b);};
auto getmax = [](auto &a, auto b) {a = max(a, b);};
int c, T, a, b, ans;
vector<int> g;
void calc(int a, int b, int ch)
{
	if (a % ch != 0) a = a + ch - a % ch;
	if (b % ch != 0) b = b + ch - b % ch;
	getmin(ans, a * b / __gcd(a, b));
}


signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		cin >> a >> b; g.clear(); ans = INF;
		if (a == b) {cout << a << '\n'; continue;}
		if (abs(a - b) == 1) {cout << a * b << '\n'; continue;}
		if (a < b) swap(a, b);
		int ch = a - b;
		for (int i = 1; i <= sqrt(ch); i++)
		{
			if (ch % i == 0)
			{
				calc(a, b, i); calc(a, b, ch / i);
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
/*
change a+x b+x
lcm(a+x, b+x) min
??
a-b
*/
