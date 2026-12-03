#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,x[500005],y;
long long a[500005],b,k;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>k;
			bool p=1;
			int l=1,r=n+1;
			while(l<r)
			{
				int mid=(l+r)/2;
				if(x[mid]<y)
				{
					l=mid+1;
				}
				else
				{
					r=mid;
				}
			}
			if(l==n+1)
			{
				cout<<b<<' ';
				continue;
			}
			k-=x[l]-y;
			y=x[l];
			if(k<0)
			{
				cout<<b<<' ';
				continue;
			}
			if(a[l]>b)
			{
				p=0;
				l--;
				r--;
				if(l==0)
				{
					cout<<b<<' ';
					continue;
				}
				k-=y-x[l];
				y=x[l];
				if(k<0)
				{
					cout<<b<<' ';
					continue;
				}
				if(a[l]>b)
				{
					cout<<b<<' ';
					continue;
				}
				else
				{
					b+=a[l];
				}
			}
			else
			{
				b+=a[l];
			}
			if(l==1&&p==0||r==n&&p==1)
			{
				cout<<b<<' ';
				continue;
			}
			while(k>0)
			{
				if(p==1)
				{
					k-=x[r+1]-y;
					y=x[r+1];
					if(a[r+1]>b)
					{
						p=0;
						k-=y-x[l-1];
						y=x[l-1];
						if(a[l-1]>b)
						{
							break;
						}
						else
						{
							l--;
							if(k<0)
							{
								break;
							}
							else
							{
								b+=a[l];
							}
						}
					}
					else
					{
						r++;
						if(k<0)
						{
							break;
						}
						else
						{
							b+=a[r];
						}
					}
				}
				if(p==0)
				{
					k-=y-x[l-1];
					y=x[l-1];
					if(a[l-1]>b)
					{
						p=0;
						k-=x[r+1]-y;
						y=x[r+1];
						if(a[r+1]>b)
						{
							break;
						}
						else
						{
							r++;
							if(k<0)
							{
								break;
							}
							else
							{
								b+=a[r];
							}
						}
					}
					else
					{
						l--;
						if(k<0)
						{
							break;
						}
						else
						{
							b+=a[l];
						}
					}
				}
				if(l==1&&p==0||r==n&&p==1)
				{
					break;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
