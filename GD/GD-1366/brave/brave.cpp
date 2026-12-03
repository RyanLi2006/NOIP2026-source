#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500005;
int a[N],x[N],s[N];
int lef[N],rit[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		int R=0,sum=a[1];
		for(int i=1;i<=n;i++)
		{
			sum-=a[i-1];
			while(R<i) R++;
			while(R+1<=n&&sum>=a[R+1]) sum+=a[++R];
			rit[i]=R;
		}
		int L=n+1;
		sum=a[n];
		for(int i=n;i;i--)
		{
			sum-=a[i+1];
			while(L>i) L--;
			while(L-1>0&&sum>=a[L-1]) sum+=a[--L];
			lef[i]=L;
		}
		int b,y,r;
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			int S=lower_bound(x+1,x+n+1,y)-x;
			if(S>n)
			{
				cout<<b;if(i!=q) cout<<' ';
				continue ;
			}
			if(S==1&&b<a[S])
			{
				cout<<b;if(i!=q) cout<<' ';
				continue ;
			}
			if(b<a[S]&&b<a[S-1])
			{
				cout<<b;if(i!=q) cout<<' ';
				continue ;
			}
			int sum=b;
			bool l=0;
			int L=S-1,R=S;
			int d=0;
			int ans=b;
			while(d<=r)
			{
				int vis=R;
				for(;R<=n&&sum>=a[R];sum+=a[R++]);
				if(R>n)
				{
					int g=upper_bound(x+1,x+n+1,x[L]+r-d)-x-1;
					if(l==0) g=upper_bound(x+1,x+n+1,y+r-d)-x-1;
					if(g>=vis) ans+=s[g]-s[vis-1];
					break;
				}
				int k=x[L];
				if(l==0) k=y;
				if(k+r-d<=x[R])
				{
					int g=upper_bound(x+1,x+n+1,x[L]+r-d)-x-1;
					if(l==0) g=upper_bound(x+1,x+n+1,y+r-d)-x-1;
					if(g==R) g--;
					if(g>=vis) ans+=s[g]-s[vis-1];
					break;
				}
				else
				{
					ans+=s[R-1]-s[vis-1];
					if(l!=0) d+=x[R]-x[L];
					else d+=x[R]-y;
				}
				l=1;
				vis=L;
				for(;L&&sum>=a[L];sum+=a[L--]);
				if(L<1)
				{
					int g=lower_bound(x+1,x+n+1,x[R]-r+d)-x;
					if(g<=vis) ans+=s[vis]-s[g-1];
					break;
				}
				if(x[R]-r+d>=x[L])
				{
					int g=lower_bound(x+1,x+n+1,x[R]-r+d)-x;
					if(g<=vis) ans+=s[vis]-s[g-1];
					if(g==L) g++;
					break;
				}
				else
				{
					ans+=s[vis]-s[L];
					d+=x[R]-x[L];
				}
			}
			cout<<ans;if(i!=q) cout<<' ';
		}
		cout<<'\n';
	}
}
