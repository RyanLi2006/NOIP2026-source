#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,inf=1e18;
int a[N],p[N],pre[N],s1[19][N],s2[19][N];
int q1(int l,int r)
{
	int d=__lg(r-l+1);
	return max(s1[d][l],s1[d][r-(1<<d)+1]);
}
int q2(int l,int r)
{
	int d=__lg(r-l+1);
	return max(s2[d][l],s2[d][r-(1<<d)+1]);
}
int id=0;
void solve()
{
	int n,q;
	cin>>n>>q;
	id++;
	if(id==422)
	{
		int xyz=1;
	}
	for(int i=1;i<=n;i++)cin>>a[i];
	a[0]=a[n+1]=inf;
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>p[i];
	for(int i=1;i<=n;i++)s1[0][i]=a[i]-pre[i-1];
	for(int i=1;i<=n;i++)s2[0][i]=a[i]+pre[i];
	s1[0][0]=s1[0][n+1]=s2[0][0]=s2[0][n+1]=inf;
	for(int i=1;i<19;i++)
	{
		for(int j=0;j<=n+1-(1<<i)+1;j++)
		{
			s1[i][j]=max(s1[i-1][j],s1[i-1][j+(1<<i-1)]);
			s2[i][j]=max(s2[i-1][j],s2[i-1][j+(1<<i-1)]);
		}
	}
	for(int i=1;i<=q;i++)
	{
		int x,y,t;
		cin>>x>>y>>t;
		int r=lower_bound(p+1,p+n+1,y)-p;
		int l=r-1;
		bool dir=1;
		while(1)
		{
			if(x<a[l]&&x<a[r])
			{
				break;
			}
			if(dir)
			{
				int ll=r,rr=n+1;
				while(ll<rr)
				{
					int mid=(ll+rr)/2;
					if(x-pre[r-1]<q1(r,mid))rr=mid;
					else ll=mid+1;
				}
				if(ll==n+1||p[ll]-y>=t)
				{
					ll=min(ll-1,(int)(upper_bound(p+1,p+n+1,y+t)-p-1));
					x+=max(0ll,pre[ll]-pre[r-1]);
					break;
				}
				else
				{
					t-=p[ll]-y;
					y=p[ll];
					x+=pre[ll-1]-pre[r-1];
					r=ll;
					dir=!dir;
				}
			}
			else
			{
				int ll=0,rr=l;
				while(ll<rr)
				{
					int mid=(ll+rr+1)/2;
					if(x+pre[l]<q2(mid,l))ll=mid;
					else rr=mid-1;
				}
				if(!ll||y-p[ll]>=t)
				{
					ll=max(ll+1,(int)(lower_bound(p+1,p+n+1,y-t)-p));
					x+=max(0ll,pre[l]-pre[ll-1]);
					break;
				}
				else
				{
					t-=y-p[ll];
					y=p[ll];
					x+=pre[l]-pre[ll];
					l=ll;
					dir=!dir;
				}
			}
		}
		printf("%lld ",x);
	}
	puts("");
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	cin>>T>>T;
	while(T--)solve();
}
