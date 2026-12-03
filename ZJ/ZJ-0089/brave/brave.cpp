#include<bits/stdc++.h>
#define int long long
#define sn 500005
using namespace std;
int temptation=1,cc,n,m,low[sn],x[sn],a[sn],s[sn],b,y,r;
void berlichingen()
{
	for(int i=1;i<=n;i++)
	{
		low[i]=0;
	}
}
void shinano()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	for(int i=1;i<=m;i++)
	{
		cin>>b>>y>>r;
		if(y>x[n])
		{
			cout<<b;
			if(i!=m)
			{
				cout<<' ';
			}
			continue;
		}
		int rr=lower_bound(x+1,x+1+n,y)-x;
		int ll=rr-1,frw=1;
		while(r>=0)
		{
			if((frw==0&&ll==0)||(frw==1&&rr==n+1))
			{
				break;
			}
			if(a[ll]>b&&a[rr]>b)
			{
				break;
			}
			if(frw)
			{
				if(x[rr]-y>r)
				{
					break;
				}
				r-=(x[rr]-y);
				y=x[rr];
				if(a[rr]>b)
				{
					frw=0;
				}
				else
				{
					b+=a[rr];
					rr++;
				}
			}
			else
			{
				if(y-x[ll]>r)
				{
					break;
				}
				r-=(y-x[ll]);
				y=x[ll];
				if(a[ll]>b)
				{
					frw=1;
				}
				else
				{
					b+=a[ll];
					ll--;
				}
			}
		}
		cout<<b;
		if(i!=m)
		{
			cout<<' ';
		}
	}
	cout<<'\n';
}
void anchorage()
{
	cin>>n>>m;
	int mxn=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i],mxn=max(mxn,a[i]);
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	for(int i=1;i<=m;i++)
	{
		cin>>b>>y>>r;
		if(y>x[n])
		{
			cout<<b;
			if(i!=m)
			{
				cout<<' ';
			}
			continue;
		}
		int rr=lower_bound(x+1,x+1+n,y)-x;
		int ll=rr-1,frw=1;
		while(r>=0)
		{
			if((frw==0&&ll==0)||(frw==1&&rr==n+1))
			{
				break;
			}
			if(a[ll]>b&&a[rr]>b)
			{
				break;
			}
			if(b>=mxn)
			{
				if(frw==1)
				{
					int las=y+r;
					int lapis=upper_bound(x+1,x+1+n,las)-x-1;
					b+=s[lapis]-s[rr-1];
				}
				else
				{
					int las=y-r;
					int lapis=lower_bound(x+1,x+1+n,las)-x;
					b+=s[ll]-s[lapis-1];
				}
				break;
			}
			if(frw)
			{
				if(x[rr]-y>r)
				{
					break;
				}
				r-=(x[rr]-y);
				y=x[rr];
				if(a[rr]>b)
				{
					frw=0;
				}
				else
				{
					b+=a[rr];
					rr++;
				}
			}
			else
			{
				if(y-x[ll]>r)
				{
					break;
				}
				r-=(y-x[ll]);
				y=x[ll];
				if(a[ll]>b)
				{
					frw=1;
				}
				else
				{
					b+=a[ll];
					ll--;
				}
			}
		}
		cout<<b;
		if(i!=m)
		{
			cout<<' ';
		}
	}
	cout<<'\n';
}
void belfast()
{
	cin>>n>>m;
	int mxn=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=a[i]+s[i-1];
		low[i]=low[i-1];
		if(mxn<a[i])
		{
			low[i]=max(low[i],a[i]-mxn);
		}
		mxn+=a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	for(int i=1;i<=m;i++)
	{
		cin>>b>>y>>r;
		if(b<a[1])
		{
			cout<<b;
			if(i!=m)
			{
				cout<<' ';
			}
			continue;
		}
		int uuu=upper_bound(low+1,low+n+1,b)-low-1;
		int ccc=upper_bound(x+1,x+1+n,y+r)-x-1;
		cout<<b+s[min(uuu,ccc)];
		if(i!=m)
		{
			cout<<' ';
		}
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cc>>temptation;
	while(temptation--)
	{
		berlichingen();
		if(cc<=9)
		{
			shinano();
		}
		else if(cc>=15&&cc<=17)
		{
			belfast();
		}
		else
		{
			anchorage();
		}
	}
	return 0;
}
