#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
int x[500010],a[500010],sum[500010],nl[500010],nr[500010],q1[500010];
int search1(int l,int r,int x)
{
	while(l <= r)
	{
		int mid = (l + r) >> 1;
		if(a[q1[mid]] > x) l = mid + 1;
		else r = mid - 1;
	}
	return q1[r];
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int n,q;
		cin >> n >> q;
		for(int i = 1;i <= n;i++) scanf(" %lld ",a + i);
		for(int i = 1;i <= n;i++) scanf(" %lld ",x + i);
		sum[0] = 0;
		a[0] = a[n + 1] = 0;
		x[0] = -30000000000000000;
		x[n + 1] = 30000000000000000;
		for(int i = 1;i <= n + 1;i++) sum[i] = sum[i - 1] + a[i];
		a[0] = a[n + 1] = 3000000000;
		int top = 1;
		q1[1] = n + 1;
		for(int i = n;i >= 1;i--)
		{
			while(a[i] >= a[q1[top]]) top--;
			nr[i] = search1(1,top,2 * a[i]);
			q1[++top] = i;
		}
		q1[1] = 0;
		top = 1;
		for(int i = 1;i <= n;i++)
		{
			while(a[i] >= a[q1[top]]) top--;
			nl[i] = search1(1,top,2 * a[i]);
			q1[++top] = i;
		}
		while(q--)
		{
			int b,y,r;
			scanf(" %lld %lld %lld ",&b,&y,&r);
			if(y > x[n]) printf("%lld ",b);
			else
			{
				int rr = lower_bound(x + 1,x + n + 1,y) - x;
				int ll = rr - 1;
				r -= x[rr] - y;
				bool flag = true,have = false,sp1 = false;
				while(r >= 0 && (rr <= n || !flag) && (ll >= 1 || flag))
				{
					if(flag)
					{
						if(b >= a[rr])
						{
							have = false;
							b += a[rr];
							if(r >= x[nr[rr]] - x[rr])
							{
								r -= x[nr[rr]] - x[rr];
								b += sum[nr[rr] - 1] - sum[rr];
								rr = nr[rr];
							}
							else
							{
								int kkk = x[rr] + r;
								int can = upper_bound(x + 1,x + n + 1,kkk) - x - 1;
								b += sum[can] - sum[rr];
								r = -1;
							}
						}
						else
						{
							if(have)
							{
								sp1 = true;
								break;
							}
							else
							{
								r -= x[rr] - x[ll];
								flag = false;
								have = true;
							}
						}
					}
					else
					{
						if(b >= a[ll])
						{
							b += a[ll];
							if(r >= x[ll] - x[nl[ll]])
							{
								r -= x[ll] - x[nl[ll]];
								b += sum[ll - 1] - sum[nl[ll]];
								ll = nl[ll];
							}
							else
							{
								int kkk = x[ll] - r;
								int can = lower_bound(x + 1,x + n + 1,kkk) - x;
								b += sum[ll - 1] - sum[can - 1];
								r = -1;
							}
						}
						else
						{
							r -= x[rr] - x[ll];
							flag = true;
						}
					}
				}
				printf("%lld ",b);
			}
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
