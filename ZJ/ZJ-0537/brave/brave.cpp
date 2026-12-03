#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,ti,f,l,r,id;
struct node
{
	long long z,x;
}a[500010];
void s()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].z;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x;
	}
	a[n+1].x=1e18;
	a[n+1].z=1e18;
	a[0].x=-1e18;
	a[0].z=1e18;
	if(c<=2||(c>=4&&c<=6))
	{
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>ti;
			l=0;
			f=1;
			r=n+1;
			while(l<=r)
			{
				long long mid=(l+r)/2;
				if(a[mid].x<y)
				{
					id=mid;
					l=mid+1;
				}
				else
				{
					r=mid-1;
				}
			}
			r=id+1;
			l=id;
			if(a[r].x-y>ti)
			{
				cout<<b<<' ';
			}
			else
			{
				id=r;
				ti-=(a[r].x-y);
				if(b>=a[r].z)
				{
					b+=a[r].z;
					r++;
				}
				else
				{
					f=0;
				}
				while(ti>=0&&(a[r].z<=b||a[l].z<=b))
				{
					if(f)
					{
						if(a[r].x-a[id].x>ti)
							break;
						else
						{
							ti-=(a[r].x-a[id].x);
							id=r;
							if(b>=a[r].z)
							{
								b+=a[r].z;
								r++;
							}
							else
							{
								f=0;
							}
						}
					}
					else
					{
						if(a[id].x-a[l].x>ti)
							break;
						else
						{
							ti-=(a[id].x-a[l].x);
							id=l;
							if(b>=a[l].z)
							{
								b+=a[l].z;
								l--;
							}
							else
							{
								f=1;
							}
						}
					}
				}
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	else
	{
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=q;i++)
			{
				cin>>b>>y>>ti;
				if(a[1].x-y<=ti)
				{
					ti-=(a[1].x-y);
					y=1;
					while(a[y].z<=b&&ti>=0)
					{
						b+=a[y].z;
						ti-=(a[y+1].x-a[y].x);
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		s();
	}
	return 0;
}