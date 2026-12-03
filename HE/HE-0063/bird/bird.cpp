#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
int qpow(int a,int b)
{
	int ans = 1;
	while(b)
	{
		if(b & 1)
		{
			ans *= a;
			ans %= mod;
		}
		a *= a;
		a %= mod;
		b >>= 1;
	}
	return ans;
}
int a[20],n,P,p[20];
int ans;
bool f[20],ff[20];
void dfs(int step)
{
	if(step > n)
	{
		bool fl = 1;
		for(int i = 1;i <= n;i++)
		{
			f[i] = 0;
		}
		for(int i = 1;i <= n;i++)
		{
			if(p[i] != a[i])
			{
				f[p[i]] = 1;
			}
		}
		for(int i = 1;i <= n;i++)
		{
			for(int j = 1;j <= n;j++)
			{
				if(f[j])
				{
					f[p[j]] = 1;
				}
			}
		}
//		for(int i = 1;i <= n;i++)
//		{
//			cout << p[i] << " ";
//		}
//		cout << endl;
		for(int i = 1;i <= n;i++)
		{
			if(a[i] == p[i])
			{
				if(!f[i])
				{
					continue;
				}
			}
			int x = p[i],y = i;
			if(x > y)
			{
				swap(x,y);
			}
			for(int j = x;j <= y;j++)
			{
				ff[j] = 0;
			}
			for(int j = x;j <= y;j++)
			{
				if(p[j] == j)
				{
					continue;
				}
				else
				{
					ff[p[j]] = 1;
				}
				if(p[j] >= y)
				{
					if(j == x)
					{
						continue;
					}
					fl = 0;
					cout << i << endl;
					break;
				}
				if(p[j] <= x)
				{
					if(j == y)
					{
						continue;
					}
					//cout << i << endl;
					fl = 0;
					break;
				}
			}
			for(int j = x;j <= y;j++)
			{
				if(ff[j] && p[j] != j)
				{
					//cout << j << endl;
					fl = 0;
					break;
				}
			}
			if(!fl)
			{
				break;
			}
		}
		if(fl)
		{
			int sum = 0;
			for(int i = 1;i <= n;i++)
			{
				//cout << p[i] << " ";
				sum += p[i];
			}
			//cout << endl;
			ans += qpow(P,sum);
			ans %= mod;
		}
		return;
	}
	for(int i = 1;i <= n;i++)
	{
		p[step] = i;
		dfs(step + 1);
	}
	if(a[step] == 0)
	{
		p[step] = 0;
		dfs(step + 1);
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin >> C >> T;
	while(T--)
	{
		cin >> n >> P;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		ans = 0;
		dfs(1);
		cout << ans << "\n"; 
	}
	return 0;
}
