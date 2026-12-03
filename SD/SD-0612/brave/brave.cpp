#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e5+5;
int a[maxn];
int x[maxn];
int c,t;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		int n,q;
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		for(int i = 1;i <= n;i++)
		{
			cin >> x[i];
		}
		while(q--)
		{
			int b,y,r;
			bool pd = 1;
			cin >> b >> y >> r;
			
			if(y > x[n])
			{
				cout << b << " ";
				continue;
			}
			int maxn = x[n];
			int minn = x[1];
			int B,cnt = 0;
			while(r > 0)
			{
				 
				if(pd && y >= maxn)
					break;
				if(!pd && y <= minn)
					break;
				int A;
				if(pd)
				{
					for(int i = 1;i <= n;i++)
					{
						if(x[i] > y && x[i] != INT_MAX)
						{
							A = i;
							break;
						}
					}
				}
				else
				{
					for(int i = n;i >= 1;i--)
					{
						if(x[i] < y && x[i] != INT_MAX)
						{
							A = i;
							break;
						}
					}
				}
				B = A;
				if(abs(x[A] - y) <= r && a[A] <= b)
				{
					r -= abs(x[A] - y);b += a[A];y = x[A];
					x[A] = INT_MAX;a[A] = 0;
				}
				else if(abs(x[A] - y) > r)
					break;
				
				else
				{
					cnt++;
					if(cnt == 2 && a[A] > b && a[B] > b)
						break;
					r -= abs(x[A] - y);y = x[A];
					pd = 0;
				}
			}
			cout << b << " ";	
		}
		cout << endl;
	}
	return 0;
}
