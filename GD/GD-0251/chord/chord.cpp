#include <bits/stdc++.h>
#define int long long
#define inf (int)(4e18)
using namespace std;

int c,t,a,b;
map<int,bool> vis;

int lcm(int x,int y)
{
	int g = __gcd(x,y);
	return x * (y / g);
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a > b) swap(a,b);
		if(a == b) cout << a << "\n";
		else
		{
			if(b - a == 1) cout << a * b << "\n";
			else if(b % a == 0) cout << b << "\n";
			else
			{
				int ans = inf;
				for(int x = 0;x <= b - a;x++) ans = min(ans,lcm(a + x,b + x));
				cout << ans << "\n";
			}
		}
	}
	return 0;	
} 
