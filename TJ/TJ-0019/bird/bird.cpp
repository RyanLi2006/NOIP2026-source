#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5010;

const int M = 1e9 + 7;

int s[N];

int tens[20];

map <int , bool> mp;

inline int fmi(int p , int x)
{
	int re = 1;
	while(x)
	{
		if(x & 1)
		{
			re *= p;
			re %= M;
		}
		p = p * p;
		p %= M;
		x >>= 1;
	}
	return re;
}

inline int cnt(int k , int p)
{
	int q = 0;
	for(int i = 1 ; i < 19 ; i++)
	{
		q += (k / tens[i]) % 10;
	}
	return fmi(p , q);
}

queue <int> q;

signed main()
{
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	
	tens[1] = 1;
	for(int i = 2 ; i <= 19 ; i++)
	{
		tens[i] = tens[i - 1] * 10;
	}
	int c , T;
	scanf("%lld %lld" , &c , &T);
	int n , p;
	while(T--)
	{
		mp.clear();
		scanf("%lld %lld" , &n , &p);
		for(int i = 1 ; i <= n ; i++)
		{
			scanf("%lld" , &s[i]);
		}
		if(c == 1 || c == 2)
		{
			int k = 0;
			for(int i = 1 ; i <= n ; i++)
			{
				k += tens[i] * s[i];				
			}
			int ans = 0;
			mp[k] = true;
			ans += cnt(k , p);
			q.push(k);
			while(!q.empty())
			{
				int t = q.front();
				q.pop();
				for(int i = 1 ; i <= n ; i++)
				{
					for(int l = 1 ; l <= i ; l++)
					{
						for(int r = i ; r <= n ; r++)
						{
							int use = t;
							for(int j = l ; j <= r ; j++)
							{
								use -= tens[j] * ((t / tens[j]) % 10);
								use += tens[j] * i;
							}
							if(!mp[use])
							{
								mp[use] = true;
								ans += cnt(use , p);
								ans %= M;
								q.push(use);
							}
						}
					}
				}
			}
			printf("%lld\n" , ans);
		}
	}

	return 0;
}
