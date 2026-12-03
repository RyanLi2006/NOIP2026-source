#include <bits/stdc++.h>
using namespace std;

long long a[500005],zb[500005],zx[500005];	
long long sum[500005];
int n,q;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	for(int i = 1;i <= t;i++)
	{
		if(i >= 2) cout << endl;
		cin >> n >> q;
		long long maxv = 0;
		for(int j = 1;j <= n;j++)
		{
			scanf("%lld",&a[j]);
			maxv = max(maxv,a[j]);
			sum[j] = sum[j - 1] + a[j];
			zx[j] = max(a[j] - sum[j - 1],zx[j - 1]);
		} 
		for(int j = 1;j <= n;j++) scanf("%lld",&zb[j]);
		for(int j = 1;j <= q;j++)
		{
			long long b,y,t;
			scanf("%lld %lld %lld",&b,&y,&t);
			if(y < zb[1])
			{
				int l = 1,r = n;
				while(l < r)
				{
					int mid = (l + r) / 2;
					if(t >= zb[mid] - y && b >= zx[mid]) l = mid;
					else r = mid - 1; 
					if(l == r - 1)
					{
						if(t >= zb[r] - y && b >= zx[r]) l = r;
						break;
					}
				}
				printf("%lld ",b + sum[l]);
				continue;
			}
			if(y > zb[n])
			{
				printf("%lld ",b);
				continue;
			}
			int l = 1,r = n;
			while(l < r)
			{
				int mid = (l + r) / 2;
				if(zb[mid] < y) l = mid + 1;
				else r = mid;
			}
			bool fx = 1;
			while(t)
			{
				if(l == 1 || r == n + 1 || (a[r] > b && a[l - 1] > b))
				{
					printf("%lld ",b);
					break;
				}
				if(b >= maxv)
				{
					if(fx) 
					{
						int nl = r,nr = n;
						while(nl < nr)
						{
							int mid = (nl + nr) / 2;
							if(t >= zb[mid] - y) nl = mid;
							else nr = mid - 1;
							if(nl == nr - 1)
							{
								if(t >= zb[nr] - y) nl = nr;
								break;
							}
						}
						printf("%lld ",b + sum[nl] - sum[r - 1]);
					}
					else
					{
						int nl = 1,nr = l - 1;
						while(nl < nr)
						{
							int mid = (nl + nr) / 2;
							if(t >= y - zb[mid]) nr = mid;
							else nl = mid + 1;
						}
						printf("%lld ",b + sum[l - 1] - sum[nl - 1]);
					}
					break;
				}
				if(fx)
				{
					if(t < zb[r] - y) 
					{
						printf("%lld ",b);
						break;
					}
					t -= zb[r] - y;
					y = zb[r];
					if(b >= a[r]) 
					{
						b += a[r];
						r++;
					}
					else fx = !fx;
				}
				else
				{
					if(t < y - zb[l - 1]) 
					{
						printf("%lld ",b);
						break;
					}
					t -= y - zb[l - 1];
					y = zb[l - 1];
					if(b >= a[l - 1]) 
					{
						b += a[l - 1];
						l--;
					}
					else fx = !fx;
				}
			}
			if(t==0) printf("%lld ",b);
		}
	}
	return 0;
}
