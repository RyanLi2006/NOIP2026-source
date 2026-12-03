#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,a[500005],x[500005];
ll stl[20][500005],tot[500005],str[20][500005];
int lg[500005];
inline ll askl(int l,int r)
{
	int len=r-l+1;
	return max(stl[lg[len]][l],stl[lg[len]][r-(1<<lg[len])+1]);
}
inline ll askr(int l,int r)
{
	int len=r-l+1;
	return max(str[lg[len]][l],str[lg[len]][r-(1<<lg[len])+1]);
}
inline void write(ll ans)
{
	if(ans==0) return; 
	write(ans/10);
	putchar((ans%10+'0'));
	return;
}
inline void solve()
{
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	ll sum=0,sum1=0;
	for(int i=1;i<=n;i++) stl[0][i]=a[i]-sum,sum+=a[i],str[0][n-i+1]=a[n-i+1]-sum1,sum1+=a[n-i+1];
	for(int i=1;i<=18;i++)
		for(int j=1;j<=n-(1<<i)+1;j++)
			stl[i][j]=max(stl[i-1][j],stl[i-1][j+(1<<(i-1))]),str[i][j]=max(str[i-1][j],str[i-1][j+(1<<(i-1))]);
	for(int i=1;i<=n;i++) tot[i]=tot[i-1]+a[i];
	int hhh=0;
	while(q--)
	{
		int y;
		ll b,t;
		cin>>b>>y>>t;
		int pos=lower_bound(x+1,x+n+1,y)-x,d=1,upl=pos,upr=pos-1;
		while(1)
		{
			if(d==1)
			{
				int l=upl,r=n,opt=upl-1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(askl(l,mid)+tot[upl-1]>b) r=mid-1;
					else l=mid+1,opt=mid;
				}
				opt++;
				int len=x[opt]-y;
				if(opt==n+1) len=x[n]-y;
				if(len>t)
				{
					int now=upper_bound(x+upl,x+opt,y+t)-x-1;
					b+=tot[now]-tot[upl-1];
					break;
				}
				else
				{
					if(opt==n+1)
					{
						b+=tot[n]-tot[upl-1];
						break;
					}
					else
					{
						d=0;
						t-=(x[opt]-y);
						b+=tot[opt-1]-tot[upl-1];
						upl=opt;
						y=x[opt];
					}
				}
			}
			else
			{
				int l=1,r=upr,opt=upr+1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(askr(mid,r)+tot[n]-tot[upr]>b) l=mid+1;
					else r=mid-1,opt=mid;
				}
				opt--;
				int len=y-x[opt];
				if(opt==0) len=y-x[1];
				if(len>t)
				{
					int nowl=opt+1,nowr=upr,now=0;
					while(nowl<=nowr)
					{
						int mid=(nowl+nowr)>>1;
						if(y-x[mid]>t) nowl=mid+1;
						else nowr=mid-1,now=mid;
					}
					if(now!=0) b+=tot[upr]-tot[now-1];
					break;
				}
				else
				{
					if(opt==0)
					{
						b+=tot[upr];
						break;
					}
					else
					{
						d=1;
						t-=(y-x[opt]);
						b+=tot[upr]-tot[opt];
						upr=opt;
						y=x[opt];
					}
				}
			}
			if(a[upl]>b&&a[upr]>b) break;
//			hhh++;
//			if(hhh==2) break;
		}
		write(b);
		if(q==0) putchar('\n');
		else putchar(' ');
	}
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin>>c>>T;
	for(int i=2;i<=500000;i++) lg[i]=lg[(i>>1)]+1;
	while(T--)
	{
		solve();
	}
	return 0;
}

