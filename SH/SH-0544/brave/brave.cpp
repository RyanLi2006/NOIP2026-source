#include<bits/stdc++.h>
#define int long long
using namespace std; 
const int N=1e6+10;
int n,q;
int c,t;
int a[N],x[N];
namespace naive
{
	void solve()
	{
		while(q--)
		{
			int b,y,t;
			cin>>b>>y>>t;
			int l=lower_bound(x+1,x+n+1,y)-x;
			int r=l-1;
			t-=x[l]-y;
			bool dir=1;
			int l1=-1,r1=-1,l2=-1,r2=-1;
			while(t>=0)
			{
				if(dir&&r==n) break;
				if(!dir&&l==1) break; 
				if(dir)
				{
					t-=x[r+1]-x[r];
					if(b>=a[r+1]) b+=a[++r];
					else
					{
						dir=0;
						t-=x[r+1]-x[l];
					}
				}
				else
				{
					t-=x[l]-x[l-1];
					if(b>=a[l-1]) b+=a[--l];
					else
					{
						dir=1;
						t-=x[r]-x[l-1];
					}
				}
				if(l==l2&&r==r2) break;
				l2=l1;
				r2=r1;
				l1=l;
				r1=r;
			}
			cout<<b<<" ";
		}
	}
}
namespace C
{
	struct que
	{
		int b,y,r,id,ans;
	}p[N];
	int s[N],d[N],ans[N];
	void solve()
	{
		for(int i=1;i<=n;i++)
		{
			s[i]=s[i-1]+a[i];
			d[i]=a[i]-s[i-1];
		}
		for(int i=1;i<=q;i++) cin>>p[i].b>>p[i].y>>p[i].r,p[i].id=i;
		sort(p+1,p+n+1,[](que x,que y){return x.b<y.b;});
		int cur=1;
		for(int i=1;i<=n;i++)
		{
			while(cur<=q&&d[i]>p[cur].b)
			{
				int t=upper_bound(x+1,x+n+1,p[cur-1].r+p[i].y)-x-1;
				p[cur].ans=s[min(i-1,t)]+p[cur-1].b;
				cur++;
			}
		}
		sort(p+1,p+n+1,[](que x,que y){return x.id<y.id;});
		for(int i=1;i<=n;i++) cout<<(p[i].ans?p[i].ans:s[n])<<" ";
	}
}
signed main()
{
	#ifndef ONLINE_JUDGE
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(15<=c&&c<=17) C::solve();
		else naive::solve();
		cout<<"\n";
	}
	return 0;
}
