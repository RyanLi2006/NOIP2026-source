#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int p[N],w[N];
int n,m;
void solve1_9()
{
	scanf("%lld%lld",&n,&m);
	for (int i=1;i<=n;i++)
	{
		scanf("%lld",&w[i]);
	}
	for (int i=1;i<=n;i++)
	{
		scanf("%lld",&p[i]);
	}
	while (m--)
	{
		int now,pos;
		int res;
		scanf("%lld%lld%lld",&now,&pos,&res);
		int r=lower_bound(p+1,p+n+1,pos)-p;
		int l=r-1;
		int op=1;
		w[0]=w[n+1]=1e15;
		p[0]=-1e15;
		p[n+1]=1e15;
		while (res)
		{
			if (op==0&&l==0)
			{
				break;
			}
			if (op==1&&r==n+1)
			{
				break;
			}
			if (now<w[l]&&now<w[r])
			{
				break;
			}
			if (op==1&&res<p[r]-pos)
			{
				break;
			}
			if (op==0&&res<pos-p[l])
			{
				break;
			}
			if (op==1)
			{
				if (res>=p[r]-pos)
				{	
					res-=(p[r]-pos);
					pos=p[r];
					if (now>=w[r])
					{
						now+=w[r];
					
//						cout<<":"<<pos;
						r++;
					}
					else
					{
						op=0;
					}
				}
				else
				{
					break;
				}
			}
			else
			{
				if (res>=pos-p[l])
				{
					res-=(pos-p[l]);
					pos=p[l];
					if (now>=w[l])
					{
						now+=w[l];
//						cout<<":"<<pos;
						l--;
					}
					else
					{
						op=1;
					}
				}
				else
				{
					break;
				}
			}
		}
		if (m==0)
		{
			printf("%lld",now);
		}
		else
		{
			printf("%lld ",now);
		}
	}
	puts("");
	return ;
}
int sum[N],mx[N];
void solve15_17()
{
	scanf("%lld%lld",&n,&m);
	mx[0]=-1e18;
	for (int i=1;i<=n;i++)
	{
		scanf("%lld",&w[i]);
		sum[i]=sum[i-1]+w[i];
		mx[i]=max(mx[i-1],w[i]-sum[i-1]);
	}
	for (int i=1;i<=n;i++)
	{
		scanf("%lld",&p[i]);
	}
	while (m--)
	{
		int now,pos;
		int res;
		scanf("%lld%lld%lld",&now,&pos,&res);
		if (now<w[1]||res<p[1]-pos)
		{
			if (m==0)
				printf("%lld",now);
			else
				printf("%lld ",now);
			continue;
		}
		int l=1,r=n;
		while (l<r)
		{
			int mid=(l+r+1)>>1;
			if (now>=mx[mid])
			{
				l=mid;
			}
			else
			{
				r=mid-1;
			}
		}
		int q=l;
		l=1,r=n;
		while (l<r)
		{
			int mid=(l+r+1)>>1;
			if (res>=p[mid]-pos)
			{
				l=mid;
			}
			else
			{
				r=mid-1;
			}
		}
		q=min(q,l);
		
		if (m==0)
			printf("%lld",now+sum[q]);
		else
			printf("%lld ",now+sum[q]);
	}
	puts("");
	return ;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while (T--)
	{
		if (15<=c&&c<=17)
		{
			solve15_17();
		}
		else
		{
			solve1_9();
		}
	}
	return 0;
}

