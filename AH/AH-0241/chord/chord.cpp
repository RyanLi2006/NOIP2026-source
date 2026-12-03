#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;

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
		if(abs(a-b) == 1)
		  cout << a*b <<" ";
		else if(a % b == 0 || b % a == 0)
		  cout << max(a,b) << " ";
		else
		{
			int maxn = max(a,b), minn = min(a,b);
			int x = maxn;
			for(int i = 1;1;i++)
			{
				if(x % maxn == 0 && x % minn == 0)
				{cout << x << " ";break;}
			}
		}
	}

	return 0;
}
