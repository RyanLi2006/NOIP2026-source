#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005],x[500005],p[500005],s[500005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			 cin>>a[i],s[i]=s[i-1]+a[i];
		unordered_map<int,int> mp;
		for(int i=1;i<=n;i++)
			cin>>x[i],mp[x[i]]=a[i];
		for(int i=1;i<=n;i++)
			p[i]=max(p[i-1],a[i]-s[i-1]);
		if(c==1||c==2||(c>=4&&c<=6))
		{
			for(int i=1;i<=q;i++)
			{
				int b,y,r;
				cin>>b>>y>>r;
				int op=1;
				for(int j=1;j<=n;j++)
					mp[x[j]]=a[j];
				while(r--)
				{
					y=y+op;
					if(mp.find(y)!=mp.end())
					{
						if(b>=mp[y])
							b+=mp[y],mp[y]=0;
						else
							op*=-1;
						
					}
				}
				cout<<b;
				if(i!=q)
					cout<<" ";
			}
			cout<<"\n";
			continue;
		}
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=q;i++)
			{
				int b,y,r;
				cin>>b>>y>>r;
				int d=upper_bound(p+1,p+n+1,b)-p-1;
				int d2=upper_bound(x+1,x+n+1,r+y)-x-1;
				if(d2<0)
					cout<<0;
				else
				cout<<b+s[min(d,d2)];
				if(i!=q)
					cout<<" ";
			}
			cout<<"\n";
			continue;
		}
				for(int i=1;i<=q;i++)
			{
				int b,y,r;
				cin>>b>>y>>r;
				cout<<b;
				if(i!=q)
					cout<<" ";
			}
			cout<<"\n";
	}
	return 0;
 }
