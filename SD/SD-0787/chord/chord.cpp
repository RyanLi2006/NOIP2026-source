#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int lcm(int a, int b)
{
	return a / __gcd(a, b) * b;
}
int f(int a, int b)
{
	int res = lcm(a, b), ans = 0;
	for (int x = 1; x <= abs(a - b); x += 1)
	{
		int num = lcm(a + x, b + x);
		if (res > num)
		{
			res = num;
			ans = x;
		}
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	
    int c, T;
    cin >> c >> T;
    while (T--)
    {
		int a, b;
		cin >> a >> b;

		int x = abs(a - b);
		if (x == 1) cout << a * b << endl;
		else cout << f(a, b) << endl;
	}
	return 0;
}
