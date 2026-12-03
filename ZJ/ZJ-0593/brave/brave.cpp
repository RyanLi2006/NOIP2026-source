#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,a[N],x[N],b,y,op=1;
long long maxn[N],d1[N],d2[N],ans,r1,c1[N],c2[N],mx[N];
int work(int l,int r)
{
	if(l>=r)
	{
		return r;
	}
	int mid=(l+r)>>1;
	if(op==1)
	{
		if(x[mid]-y>r1)
		{
			return work(l,mid);
		}
		if(maxn[mid]>b)
		{
			return work(l,mid);
		}
		else
		{
			return work(mid+1,r);
		}
	}
	else
	{
		if(y-x[mid]>r1)
		{
			return work(mid+1,r);
		}
		if(mx[mid]>b)
		{
			return work(mid+1,r);
		}
		else
		{
			return work(l,mid);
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
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		if(c<=17&&c>=15)
		{
			for(int i=1;i<=n;i++)
			{
				d1[i]=a[i]+d1[i-1];
			}
			for(int i=1;i<=n;i++)
			{
				d2[i]=a[i]-d1[i-1];
				maxn[i]=max(maxn[i-1],d2[i]);
			}
			for(int i=1;i<=q;i++)
			{
				cin>>b>>y>>r1;
				ans=b;
				if(maxn[n]<=b&&y+r1>=x[n])
				{
					cout<<ans+d1[n]<<" ";
					continue;
				}
				int l=work(1,n);
				cout<<ans+d1[l-1]<<" ";
			}
			cout<<'\n';
			continue;
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r1;
			int now=0,pos=0;
			op=1;
			ans=b;
			for(int i=1;i<=n;i++)
			{
				if(x[i]>y)
				{
					now=i;
					pos=i-1;
					break;
				}
			}
			if(now==0)
			{
				cout<<b<<" ";
				continue;
			}
			bool flag=0;
			while(1)
			{
				if(ans<a[pos]&&ans<a[now])
				{
					break;
				}
				if(op==1)
				{
					if(x[now]-y>r1)
					{
						break;
					}
					for(int i=now;i<=n;i++)
					{
						if(ans>=a[i])
						{
							if(x[i]-y<=r1)
							{
								ans+=a[i];
								now++;
							}
							else
							{
								break;
							}
						}
						else
						{
							break;
						}
					}
					if(now>=n+1)
					{
						cout<<ans<<" ";
						flag=1;
						break;
					}
					r1-=(x[now]-y)*2;
					if(r1<=0)
					{
						cout<<ans<<" ";
						flag=1;
						break;
					}
					op=-1;
				}
				else
				{
					if(y-x[pos]>r1)
					{
						break;
					}
					for(int i=pos;i>=1;i--)
					{
						if(ans>=a[i])
						{
							if(y-x[i]<=r1)
							{
								ans+=a[i];
								pos--;
							}
							else
							{
								break;
							}
						}
						else
						{
							break;
						}
					}
					if(pos<=0)
					{
						cout<<ans<<" ";
						flag=1;
						break;
					}
					r1-=(y-x[now])*2;
					if(r1<=0)
					{
						cout<<ans<<" ";
						flag=1;
						break;
					}
					op=1;
				}
			}
			if(flag==0)
			{
				cout<<ans<<" ";
			}
		}
		cout<<'\n';
	}
	return 0;
}