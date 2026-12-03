#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T,n,q,cnt;
const int N = 5e5 + 5;
ll a[N],x[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
		}
		ll b,y,w;
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&w);
			int l = 1,r = n,p = 0;
			while(l <= r)
			{
				int mid = (l + r) / 2;
				if(x[mid] < y)
				{
					p = mid;
					l = mid + 1;
				}
				else r = mid - 1;
			}
			l = p,r = p+1;
			p++;
			int fang = 1;
			bool bk =0,kb=0;
			while(w )
			{
				if(bk && kb) break;
				if(fang == 1)
				{
					if(r > n) break;
					ll cost = x[r] - y;
					if(cost > w)
					{
						
						w = 0;
						break;
					}
					w -= cost;
					y = x[r];
					if(a[r] <= b)
					{
						b += a[r];
						r++;
						kb = 0;
					}
					else
					{
						fang = 0;
						bk = 1;
					}
				}
				else
				{
					if(l < 1) break;
					ll cost = y - x[l];
					if(cost > w)
					{
						w = 0;
						break;
					}
				 	w -= cost;
					y = x[l];
					if(a[l] <= b)
					{
						bk = 0;
						b += a[l];
						l--;
					}
					else
					{
						fang = 1;
						kb = 1;
					}
				}
			}
			cout<<b<<' ';
//			cnt++;
		}
		cout<<endl;
	}
//	cout<<cnt;
	return 0;
}
