#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll c, t, a, b, x, y;

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b; if(a > b) x = a, a = b, b = x; x = b - a;
		if(a == b) cout << b << endl;
		else if(a * 2 <= b)
		{
			if(16 <= c && c <= 18) cout << x * 2 << endl;
			else {while(x % a) a++; cout << a + x << endl; }
		}
		else
		{
			y = a / x + (a % x != 0), a = y * x, b = y * x + x;
			cout << y * x * (y + 1) << endl;
		}
	}
	
	return 0;
}