#include<iostream>
#include<map>
#include<cstdio>
using namespace std;
struct node
{
	int k[5001];
};
map<node,bool> mp;
int c,t,n,p;
const long long mod = 1e9 + 7;
long long cnt;
node a;
long long tim(int y)
{
	if(y == 0) return 1;
	long long u = tim(y / 2);
	if(y % 2 == 0) return u * u % mod;
	else return u * u % mod * p % mod;
}
long long cal(node x)
{
	int count = 0;
	for(int i = 1;i <= n;i++)
	{
		count += x.k[i];
	}
	return tim(count);
}
void dfs(node x)
{
	node y = x;
	for(int i = 1;i <= n;i++)
	{
		for(int j = i;j >= 1;j--)
		{
			x.k[j] = i;
			for(int l = i;l <= n;l++)
			{
				x.k[l] = i;
				if(mp.count(x)) continue;
				mp[x] = 1;
				cnt = (cnt + cal(x)) % mod;
				dfs(x);
			}
		}
	}
}
int main()
{
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		mp.clear();
		for(int i = 1;i <= n;i++)
		{
			cin >> a.k[i];
		}
		dfs(a);
		cout << cnt << endl;
	}
}
