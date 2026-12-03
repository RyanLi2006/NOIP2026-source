#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
int a[N],x[N],vis[N],ff[2] = {1,-1};
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int n,q;
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
			cin >> a[i];
		for(int i = 1;i <= n;i++)
			cin >> x[i];
		while(q--)
		{
			long long b,y,r;
			cin >> b >> y >> r;
			int j = lower_bound(x + 1,x + n + 1,y) - x;
			if(j > n)
			{
				printf("%lld ",b);
				continue;
			}
			int f = 0,tu = 0;
			while(r > 0 && j <= n && j > 0 && vis[j] != -1)
			{
				tu++;
				if(vis[j])
				{
					j += ff[f];
					continue;
				}
				int ch = abs(x[j] - y);
				if(r >= ch)
				{
					if(b >= a[j])
						vis[j] = 1,b += a[j];
					else
						f = f ^ 1,vis[j] = -1;
					y = x[j];
					j += ff[f];
				}
				r -= ch;
			}
			printf("%lld ",b);
			for(int i = 1;i <= n;i++)
				vis[i] = 0;
		}
		printf("\n");
	}
	return 0;
}
