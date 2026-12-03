#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=5e5+10;
const int inf=0x3f3f3f3f3f3f3f3f;
int c,T;
int n,q;
int a[N],x[N];
void solve1()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-inf,x[n+1]=inf;
	while(q--)
	{
		int b,y,t;
		cin>>b>>y>>t;
		int l=upper_bound(x+1,x+n+1,y)-x-1;
		int r=l+1;
		bool f=1;
		while(1)
		{
			if(f&&r>=n+1) break;
			if(!f&&l<=0) break; 
			if(t<0) break;
			if(b<a[r]&&b<a[l]) break;
			if(f)
			{
				if(x[r]-y>t) break;
				t-=x[r]-y;
				if(a[r]<=b) y=x[r],b+=a[r],r++;
				else y=x[r],f^=1;
			}
			else
			{
				if(y-x[l]>t) break;
				t-=y-x[l];
				if(a[l]<=b) y=x[l],b+=a[l],l--;
				else y=x[l],f^=1;
			}
		}
		cout<<b<<" "; 
	}
	cout<<endl;
}
int sum[N];
void solve2()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-inf,x[n+1]=inf;
	while(q--)
	{
		int b,y,t;
		cin>>b>>y>>t;
		int l=upper_bound(x+1,x+n+1,y)-x-1;
		int r=l+1;
		bool f=1;
		while(1)
		{
			if(t<0) break;
			if(b>=30)
			{
				if(f)
				{
					int p=upper_bound(x+1,x+n+1,y+t)-x-1;
					b+=sum[p]-sum[r-1];
				}
				else
				{
					int p=lower_bound(x+1,x+n+1,y-t)-x;
					b+=sum[l]-sum[p-1];
				}
				break;
			}
			if(f&&r>=n+1) break;
			if(!f&&l<=0) break; 
			if(b<a[r]&&b<a[l]) break;
			if(f)
			{
				if(x[r]-y>t) break;
				t-=x[r]-y;
				if(a[r]<=b) y=x[r],b+=a[r],r++;
				else y=x[r],f^=1;
			}
			else
			{
				if(y-x[l]>t) break;
				t-=y-x[l];
				if(a[l]<=b) y=x[l],b+=a[l],l--;
				else y=x[l],f^=1;
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
int maxn[N],to[N],cnt;
void solve3()
{
	cnt=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-inf,x[n+1]=inf;
	int p=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i]>p+sum[i-1]) cnt++,maxn[cnt]=p,to[cnt]=i-1,p+=a[i]-p-sum[i-1];
	}
	cnt++,maxn[cnt]=p,to[cnt]=n;
	while(q--)
	{
		int b,y,t;
		cin>>b>>y>>t;
		int p1=upper_bound(x+1,x+n+1,y+t)-x-1;
		int p2=upper_bound(maxn+1,maxn+cnt+1,b)-maxn-1;
		p2=to[p2];
		cout<<b+sum[min(p1,p2)]<<" ";
	}
	cout<<endl;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>c>>T;
	while(T--)
	{
		if(c>=10&&c<=12) solve2();
		else if(c>=15&&c<=17) solve3();
		else solve1();
	}
	return 0;
}
