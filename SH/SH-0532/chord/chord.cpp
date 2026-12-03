#include <iostream>
#include <algorithm>
#include <climits>
#define int long long

using namespace std;

int c, t;

int gcd(int x, int y)
{
	if (y == 0)
		return x;
	return gcd(y, x % y);
}

int lcm(int x, int y)
{
	return x * y / gcd(x, y); 
}

/*
int cal(int a, int b, int f)
{
	int x = (b - a * f) / (f - 1);
	int aa = a + x;
	int bb = b + x;
	return lcm(aa, bb);
}

int super_function(int a, int b)
{
	int diff = b - a;
	int ans = INT64_MAX;
	int f = b / a;
	if (f == 1)
	{ 
		for (int x = 0; x <= diff; ++x)
		{
			int aa = a + x;
			int bb = b + x;
			int tmp = lcm(aa, bb);
			ans = min(ans, tmp);
			if (bb % aa == 0)
				break;
		}
	}
	else
	{
		
	}
	return ans;
}
*/

int super_function(int a, int b)
{
	int diff = b - a;
	int ans = INT64_MAX;
	for (int x = 0; x <= diff; ++x)
	{
		cout << x<<"\n";
		int aa = a + x;
		int bb = b + x;
		int tmp = lcm(aa, bb);
		ans = min(ans, tmp);
		if (bb % aa == 0)
			break;
	}
	return ans;
}

signed main()
{	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> c >> t;
	while (t--)
	{
		int a, b;
		cin >> a >> b;
		
		if (a > b)
			swap(a, b); // a ะก b ด๓
			
		if (b - a == 1 || b % a == 0)
			cout << lcm(a, b) << "\n";
		else
			cout << super_function(a, b) << "\n";
	}
	
	return 0;
}

/*
1 1
398999 1198999
*/

