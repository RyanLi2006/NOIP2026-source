#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 5;
int c,t;
int n,q;
long long a[maxn],x[maxn],sum[maxn],b,y,r;
long long maxx = -1e9 - 5;
void clear(){memset(sum,0,sizeof(sum));}
void solve()
{
	long long px = n;
	while(x[px] >= y && px >= 1) px--;
	bool flag = 0;
	long long l = px,r = px + 1;
	//cout << l << " " << r << endl;
	while(b - sum[px] + sum[r - 1] >= sum[r] - sum[r - 1] && r <= n)
	{
		if(t < x[r] - y)
		{
			flag = 1;
			break;
		}
		r++;
	}
	if(r == n || flag == 1)
	{
		b += sum[r] - sum[px];
		//cout << l << " " << r << endl;
		return;
	}
	r++,t -= x[r - 1] - y;
	while(b - sum[l] + sum[r - 1] >= sum[l] - sum[l - 1] && l >= 1)
	{
		if(t < (x[r - 1] - y) * 2 + y - x[l])
		{
			flag = 1;
			break;
		}
		l--;
	}
	if(l == 1 || flag == 1)
	{
		b += sum[r - 1] - sum[l - 1];
		//cout << l << " " << r << endl;
		return;
	}
	l--;
	b += sum[r - 1] - sum[l];
	//cout << l << " " << r << endl;
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--)
	{
		scanf("%d %d",&n,&q);
		clear();
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld",&a[i]);
			sum[i] = sum[i - 1] + a[i];
		}
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld",&x[i]);
			maxx = max(maxx,x[i]);
		}
		for(int i = 1; i <= q; i++)
		{
			scanf("%lld %lld %lld",&b,&y,&r);
			if(y > maxx)
			{
				printf("%lld ",b);
				continue;
			}
			else
			{
				solve();
				printf("%lld ",b);
			}
		}
		cout << endl;
	}
	return 0;
}
