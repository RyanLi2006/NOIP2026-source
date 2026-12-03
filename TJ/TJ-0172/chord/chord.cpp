#include<iostream>
#include<algorithm>
#include<cstdio>
using namespace std;
long long n,m;
int number;
struct node
{
	int x,num;
};
node t[31];
long long dfs(int x,long long num)
{
	if(x > number)
	{
		if(num >= m) return num;
		else return 1e18;
	}
	long long uu = dfs(x + 1,num);
	for(int i = 1;i <= t[x].num;i++)
	{
		num *= t[x].x;
		uu = min(uu,dfs(x + 1,num));
	}
	return uu;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int no,u;
	cin >> no >> u;
	while(u--)
	{
		cin >> n >> m;
		if(n < m) swap(n,m);
		if(n == m)
		{
			cout << n << endl;
			continue;
		}
		long long k = n - m;
		if(m > k)
		{
			if(m % k != 0)
			{
				long long t = k - (m % k);
				n += t;
				m += t;
			}
			cout << n * m / __gcd(n,m) << endl;
		}
		else
		{
			for(int i = 1;i <= 30;i++)
			{
				t[i].x = t[i].num = 0;
			}
			int kk = k;
			number = 0;
			for(int i = 2;i * i <= k;i++)
			{
				int cnt = 0;
				while(kk % i == 0)
				{
					kk /= i;
					cnt++;
				}
				if(cnt != 0)
				{
					number++;
					t[number] = {i,cnt};
				}
			}
			if(kk != 0)
			{
				number++;
				t[number] = {kk,1};
			}
			long long ans = dfs(1,1);
			//cout << ans << ' ';
			cout << n + ans - m << endl;
		}
	}
 } 
