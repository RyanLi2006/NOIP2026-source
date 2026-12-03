#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+5;
int a[N],maxx;
ll sa[N],x[N],ma[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	if(C>=15 && C<=17)
	{
		while(T--)
		{
			ll r,b;
			int n,q,s,y;
			cin>>n>>q;maxx=0;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
				sa[i]=sa[i-1]+a[i];
			}
			for(int i=1;i<=n;i++)
				ma[i]=max(ma[i-1],a[i]-sa[i-1]);
			ma[n+1]=1e18;
			for(int i=1;i<=n;i++) cin>>x[i];
			x[n+1]=1e18;
			for(int o=1;o<=q;o++)
			{
				cin>>b>>y>>r;
				int t1=lower_bound(x+1,x+n+2,y+r)-x;
				if(x[t1]>y+r) t1--;
				int t2=upper_bound(ma+1,ma+n+2,b)-ma-1;
				b+=sa[min(t1,t2)];
				cout<<b<<' ';
			}
			cout<<'\n';
			for(int i=0;i<=n;i++) a[i]=sa[i]=x[i]=ma[i]=0;
		}
		return 0;
	}
	while(T--)
	{
		ll r,b;
		int n,q,s,y;
		cin>>n>>q;maxx=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			maxx=max(maxx,a[i]);
			sa[i]=sa[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=1e18;
		for(int o=1;o<=q;o++)
		{
			cin>>b>>y>>r;
			int t=lower_bound(x+1,x+n+2,y)-x;
			ll ct=0;
			int g[2],f=1;
			g[0]=t-1;g[1]=t;
			while(1)
			{
				if(f==1 && g[1]==n+1) break;
				if(f==0 && g[0]==0) break;
				if(b<a[g[0]] && b<a[g[1]]) break;
				if(abs(x[g[f]]-y)+ct>r) break;
				if(b>=maxx)
				{
					if(f==1)
					{
						int t=lower_bound(x+g[f],x+n+2,r-ct+y)-x;
						if(x[t]!=r-ct+y) t--;
						b+=sa[t]-sa[g[f]-1];
					}
					else
					{
						int t=lower_bound(x,x+g[f]+2,y-r+ct)-x;
						b+=sa[g[f]]-sa[t-1];
					}
					break;
				}
				ct+=abs(x[g[f]]-y);y=x[g[f]];
				if(a[g[f]]>b) f^=1;
				else b+=a[g[f]],g[f]+=(f==1? 1:-1);
			}
			cout<<b<<' ';
		}
		cout<<'\n';
		for(int i=0;i<=n;i++) a[i]=sa[i]=x[i]=0;
	}
	return 0;
}