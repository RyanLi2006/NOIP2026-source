#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,c,t,a[500010],xx,ok[500010],ma[500010],mi,ok1[500010];
set<int>x1;
map<int,int>x2;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	
	if(c==0||c==15||c==16||c==17)
	{
		while(t--)
		{
			cin>>n>>q;
			x1.clear();
			x2.clear();
			memset(ok,0,sizeof ok);memset(ok1,0,sizeof ok1);
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
				ok1[i]+=a[i]+ok1[i-1];
				ma[i]=max(ma[i-1],a[i]-ok1[i-1]);
				x2[ma[i]]=i;
				x1.insert(ma[i]);
			}
			for(int i=1;i<=n;i++)
			{
				cin>>ok[i];
			}
			while(q--)
			{
				int b,y;
				long long r;
				cin>>b>>y>>r;
				auto it=x1.upper_bound(b);
				--it;
				y+=r;
				for(int i=n;i>=1;i--)
				{
					if(ok[i]<=y)
					{
						y=i;
						break;
					}
				}
				b+=min(ok1[y],ok1[x2[*it]]);
				cout<<b<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
		while(t--)
		{
			memset(ok,0,sizeof ok);
			cin>>n>>q;
			x1.clear();
			x2.clear();
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			for(int i=1;i<=n;i++)
			{
				cin>>xx;
				x1.insert(xx);
				x2[xx]=i;
			}
			while(q--)
			{
				int b,y;
				long long r;
				cin>>b>>y>>r;
				int fx=1;

				while(r--)
				{
					y+=fx;
					auto it=x1.lower_bound(y);
					if(it!=x1.end())
					{
						
						if(a[x2[y]]>b)
						{
							fx*=-1;
						}
						else
						{
							if(ok[x2[y]]!=q+1)
							{
								b+=a[x2[y]];
								ok[x2[y]]=q+1;
							}
						}
					}
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	
	return 0;
}
