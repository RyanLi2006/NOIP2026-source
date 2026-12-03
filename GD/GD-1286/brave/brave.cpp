#include <iostream>
#include <algorithm>
#include <cmath>
#define ll long long
using namespace std;
ll c,t,n,q,a[500050],x[500050],b,y,r,dir,f1[500050],f2[500050],maxx[500050][32];
ll query(ll lft,ll rht)
{
	ll logg = log2(rht-lft+1);
	return max(maxx[lft][logg],maxx[(long long)(rht-pow(2,logg)+1)][logg]);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i = 1;i <= n;i++)
		{
			scanf("%lld",&a[i]);
		}
		for(int i = 1;i <= n;i++)
		{
			scanf("%lld",&x[i]);
		}
		for(int i = 1;i <= n;i++) maxx[i][0] = a[i];
		for(int i = 1;i <= log2(n);i++)
		{
			for(int j = 1;j <= n-pow(2,i)+1;j++)
			{
				maxx[j][i] = max(maxx[j][i-1],maxx[(long long)(j+pow(2,i-1))][i-1]);
			}
		}
		for(int i = 1;i <= n;i++) f1[i] = f1[i-1] + a[i];
		f2[n+1] = 0;
		for(int i = n;i >= 1;i--) f2[i] = f2[i+1] + a[i];
		for(int i = 1;i <= q;i++)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			ll right = lower_bound(x+1,x+n+1,y)-x;
			ll left = right-1;
			dir = 1;
			//cout << left << " " << right << endl;
			while(r)
			{
				if(a[left] > b && a[right] > b) break;
				if(dir == 1 && right > n) break;
				if(dir == 0 && left < 1) break;
				if(dir == 1)
				{
					if(r < x[right] - y) break;
					ll lll = right,rrr = n,mid,pos = -1;
					while(lll <= rrr)
					{
						mid = (lll+rrr)/2;
						if(query(right,mid) <= b && (x[mid] - y) <= r)
						{
							pos = mid;
							lll = mid+1;
						}else
						{
							rrr = mid-1;
						}
					}
					if(pos == -1)
					{
						r -= x[right] - y;
						y = x[right];
						dir = 0;
						continue;
					}
					r -= x[pos] - y;
					y = x[pos];
					b += f1[pos] - f1[right-1];
					right = pos+1;
				}
				if(dir == 0)
				{
					if(r < y - x[left]) break;
					ll lll = 1,rrr = left,mid,pos = -1;
					while(lll <= rrr)
					{
						mid = (lll+rrr)/2;
						if(query(mid,left) <= b && (y - x[mid]) <= r)
						{
							pos = mid;
							rrr = mid-1;
						}else
						{
							lll = mid+1;
						}
					}
					if(pos == -1)
					{
						r -= y - x[left];
						y = x[left];
						dir = 1;
						continue;
					}
					r -= y-x[pos];
					y = x[pos];
					b += f2[pos] - f2[left+1];
					left = pos-1;
				}
			}
			printf("%lld",b);
			if(i != q) printf(" ");
		}
		printf("\n");
	}
	return 0;
}
