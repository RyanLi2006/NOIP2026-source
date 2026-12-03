#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
int main()
{
	freopen("chord.in","w",stdin);
	freopen("chord.out","r",stdout);
	 cin >> c >> t;
	if(c <= 9 || (c <= 15 && c >= 13))
	{
		while(t--)
		{
			cin >> a >> b;
			long long x = -1;
			long long u = 1e18;
			bool c = true;
			while(x++ || x >= 0)
			{
				long long ai = a + x;
				long long bi = b + x;
				if(ai < bi) swap(ai,bi);
				if(ai == bi && ai <= u)
				{
					cout << ai << endl;
					c = false;
					break;
				}
				long long k = 0;
				while(k++ || k >= 1)
				{
					if((ai * k) % (ai - bi) == 0)
					{
						u = min(u,(ai * k) / (ai - bi) * bi);
						break;
					}
				}
				if(x >= max(a,b)) break;	
			}
			if(c) cout << u << endl;
		}
	}
	if(c <= 12 && c >= 10)
	{
		while(t--)
		{
			cin >> a >> b;
			if(a < b) swap(a,b);
			cout << a * b << endl;
		}
	}
	return 0;
}
