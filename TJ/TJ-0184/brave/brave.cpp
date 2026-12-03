#include <bits/stdc++.h>
using namespace std;
int ccc,t,n,q;
long long a[500005],x[500005],sum[500005],k[500005];
int id[500005];
//int left[500005],right[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>ccc>>t;
	if (ccc>=15 && ccc<=17)
	{
		while (t--)
		{
			int top=0;
			cin>>n>>q;
			sum[0]=0;
			k[0]=0;
			for (int i=1;i<=n;i++)
			{
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
			}
			for (int i=1;i<=n;i++)
			{
				cin>>x[i];
			}
			for (int i=1;i<=n;i++)
			{
				if (a[i]-sum[i-1]>k[top])
				{
					k[++top]=a[i]-sum[i-1];
					id[top]=i;
				}
			}
			k[++top]=9999999999;
			id[top]=id[top-1]+1;
			while (q--)
			{
				long long b,y,r;
				cin>>b>>y>>r;
				int ll=1,rr=n;
				while (ll<=rr)
				{
					int mid=(ll+rr)/2;
					if (y+r<=x[mid])
					{
						rr=mid-1;
					}
					else
					{
						ll=mid+1;
					}
				}
				if (x[ll]!=y+r)
				{
					ll--;
				}
				int lll=1,rrr=n;
				while (lll<=rrr)
				{
					int mid=(lll+rrr)/2;
					if (b<=k[mid])
					{
						rrr=mid-1;
					}
					else
					{
						lll=mid+1;
					}
				}
				if (k[lll]==b)
				{
					lll++;
				}
				int f=min(id[lll]-1,ll);
				f=min(f,n);
				cout<<sum[f]+b<<' ';
			}
			cout<<endl;
		}
		return 0;
	}
	while (t--)
	{
		cin>>n>>q;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for (int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		a[0]=a[n+1]=100000000000000000;
		x[0]=x[1];
		x[n+1]=x[n];
		while (q--)
		{
			long long b,y,r;
			int op,fangxiang=1,jilu;
			cin>>b>>y>>r;
			if (x[1]<=y && x[n]>=y)
			{
				int ll=1,rr=n;
				while (ll<=rr)
				{
					int mid=(ll+rr)/2;
					if (y<=x[mid])
					{
						rr=mid-1;
					}
					else
					{
						ll=mid+1;
					}
				}
				if (r<x[ll]-y)
				{
					cout<<b<<' ';
					continue;
				}
				jilu=ll-1;
				r-=x[ll]-y;
				op=ll;
				if (a[op]>b)
				{
					fangxiang=-1;
					jilu=op;
				}
				else
				{
					b+=a[op];
				}
			}
			else if (x[1]>y)
			{
				int ll=1;
				if (r<x[ll]-y)
				{
					cout<<b<<' ';
					continue;
				}
				int jilu=ll;
				r-=x[ll]-y;
				op=ll;
				if (a[op]>b)
				{
					cout<<b<<' ';
					continue;
				}
				else
				{
					b+=a[op];
				}
			}
			else
			{
				cout<<b<<' ';
				continue;
			}
			while (1)
			{
				while (a[op+fangxiang]<=b && r>=abs(x[op]-x[op+fangxiang]))
				{
					op+=fangxiang;
					b+=a[op];
					r-=abs(x[op]-x[op-fangxiang]);
				}
				if (op==n)
				{
					break;
				}
				if (r<abs(x[op]-x[op+fangxiang]) && a[op+fangxiang]<=b)
				{
					break;
				}
				if (r<abs(x[jilu]-x[op]))
				{
					break;
				}
				if (a[jilu]>b)
				{
					break;
				}
				if (r==0)
				{
					break;
				}
				r-=abs(x[jilu]-x[op]);
				op=jilu;
				fangxiang=0-fangxiang;
				b+=a[op];
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
}
