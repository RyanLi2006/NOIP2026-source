#include <bits/stdc++.h>
#define int long long
using namespace std;
int re()
{
	int sum = 0, p = 1;
	char ch = getchar();
	while(!isdigit(ch)){if(ch == '-')p = -1; ch = getchar();}
	while(isdigit(ch)){sum = sum * 10 + (ch - '0'); ch = getchar();}
	return sum * p;
}
int a, b, ans;
void chk(int s)
{
	int x = a % s, y = (s - x);
	if(y == s) y = 0;
	int res = (a + y) * (b + y) / s;
	ans = min(ans, res);
}
void sol()
{
	a = re(), b = re();
	int tmp = a * b / __gcd(a, b);
	ans = tmp;
	if(a > b) swap(a, b);
	int c = b - a;
	for(int i = 1; i * i <= c; i++)
		if(c % i == 0) chk(i), chk(c / i);
	cout << ans << '\n';
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c = re(), T = re();
	while(T--) sol();
	return 0;
}
