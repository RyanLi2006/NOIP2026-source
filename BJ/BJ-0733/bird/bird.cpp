#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;

int c,t;
int n,q,a[5005];
map<string,int> mp;
int pq(int a,int b)
{
	int ans = 1;
	while (b)
	{
		if (b%2 == 0) 
		{
			a = a*a%mod;
			b /= 2;
		}
		else 
		{
			ans = ans*a%mod;
			b--;
		}
	}
	return ans;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		int n,p;
		cin >> n >> p;
		string s = " ";
		for (int i = 1;i <= n;i++) 
		{
			cin >> a[i];
			s += a[i]+'0';
		}
		mp.clear();
		mp[s] = 1;
		int ans = 0;
		queue <string> q;
		q.push(s);
		while (!q.empty())
		{
			string x = q.front();
			q.pop();
			int cnt = 0;
			for (int i = 1;i <= n;i++) cnt += x[i]-'0';
			ans = (ans+pq(p,cnt))%mod;
			for (int i = 1;i <= n;i++)
			{
				for (int l = 1;l <= i;l++)
				{
					for (int r = i;r <= n;r++)
					{
						string y = x;
						for (int j = l;j <= r;j++) y[j] = i+'0';
						if (mp[y] == 0) 
						{
							mp[y] = 1;
							q.push(y);
						}
					}
				}
			}
		}
		cout << ans << "\n";
	}
	
	return 0;
}
