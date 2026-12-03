#include <iostream>
#include <cstring>
#include <cmath>
#include <vector>
using namespace std;
#define int long long
#define endl '\n'
#define min(x,y) (x > y ? y : x)

const int N = 1e9 + 10;
int cid,t,n,a,b;

inline int gcd(int x,int y)
{
	while (x % y != 0)
	{
		int z = x % y;
		x = y,y = z;
	}
	return y;
}

inline int lcm(int x,int y)
{ return x * y / gcd(x,y); }

inline int check(int p)
{
	int a1 = (a + p - 1) / p * p;
	int b1 = (b + p - 1) / p * p;
	return lcm(a1,b1);
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> cid >> t;
	while (t --)
	{
		cin >> a >> b;
		int p = abs(a - b);
		if (p == 0)
		{
			cout << a << endl;
			continue;
		}
		int ans = lcm(a,b);
		for(int i = 1;i * i <= p;i ++)
		{
			if (p % i != 0) continue;
			ans = min(ans,check(i));
			ans = min(ans,check(p / i));
		}
		cout << ans << endl;
	}
	return 0;
}
















