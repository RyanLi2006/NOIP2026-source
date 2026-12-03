#include <bits/stdc++.h>
using namespace std;

#define int long long

vector <int> v; 

signed main()
{
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	
	int c , T;
	int a , b;
	scanf("%lld %lld" , &c , &T);
	while(T--)
	{
		scanf("%lld %lld" , &a , &b);
		if(a < b)
		{
			swap(a , b);
		}
		if(a == b)
		{
			printf("%lld\n" , a);
			continue;
		}
		else if(a - b == 1)
		{
			printf("%lld\n" , a * b);
		}
		else
		{
			int t = a - b;
			v.clear();
			for(int i = 1 ; i <= sqrt(t) ; i++)
			{
				if(t % i == 0)
				{
					v.push_back(i);
					if(i * i != t)
					{
						v.push_back(t / i);
					}
				}
			}
			int ans = a * b / __gcd(a , b);
			for(int i = 0 ; i < v.size() ; i++)
			{
				int l = 1;
				int r = 5e8;
				while(l < r)
				{
					int mid = (l + r) >> 1;
					if(v[i] * mid - b >= 0)
					{
						r = mid;
					}
					else
					{
						l = mid + 1; 
					}
				}
				int x = v[i] * l - b;
				if(x < 0)
				{
					continue;
				}
				ans = min(ans , (a + x) * (b + x) / v[i]);
			}
			printf("%lld\n" , ans);
		}
	}

	return 0;
}
