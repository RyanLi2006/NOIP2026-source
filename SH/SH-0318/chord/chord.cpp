#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 5;
vector<int> g;
int gcd(int a,int b)
{
	if(b == 0)
		return a;
	else
		return gcd(b,a % b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int a,b;
		cin >> a >> b;
		int x = abs(a - b);
		if(x == 0)
		{
			cout << a << "\n";
			continue;
		}
		int num = 0;
		g.push_back(1);
		for(int i = 1;i * i <= x;i++)
		{
			if(x % i == 0)
				g.push_back(i),g.push_back(x / i),num += 2;
		}
		int ans = 1e18;
		for(int i = 1;i <= num;i++)
		{
			int y = a % g[i];
			if(y == 0)
			{
				ans = min(ans,a * b / gcd(a,b));
			}
			else
			{
				int xx = g[i] - y;
				int aa = a + xx,bb = b + xx;
				ans = min(ans,aa * bb / gcd(aa,bb));
			}
		}
		cout << ans << "\n";
		g.clear();
	}
	return 0;
}
