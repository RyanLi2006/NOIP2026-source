#include<cstdio>
#include<algorithm>
#define ll long long
#define dg(c) (c>='0'&&c<='9')
#define re register
using namespace std;
ll ans;
int n;
const int N=5e5+10;
const ll Inf=1e18;
ll a[N],x[N],lim[N],sum[N],cl[N],dis[N],cd[N];
void work(ll b,ll y,ll r)
{
	ans=b;
	int p=lower_bound(x+1,x+n+1,y)-x;
	if(p>n) return;
	for(re int i=0;i<=n;i++)
	{
		sum[i]=0;
		lim[i]=-Inf;
	}
	for(re int i=p-1;i>=1;i--)
	{
		sum[i]=sum[i+1]+a[i];
		lim[i]=max(lim[i+1],a[i]-sum[i+1]);
		dis[i]=y-x[i];
		cl[p-i]=lim[i];
		cd[p-i]=dis[i];
	}
	if(p<=n)
	{
		sum[p]=lim[p]=a[p];
		dis[p]=x[p]-y;
	}
	for(re int i=p+1;i<=n;i++)
	{
		sum[i]=sum[i-1]+a[i];
		lim[i]=max(lim[i-1],a[i]-sum[i-1]);
		dis[i]=x[i]-y;
	}
	ll lstl=0,lstr=0;
	while(r>0)
	{
		ll tmp=ans;
		int pos=upper_bound(lim+p,lim+n+1,ans-lstr)-lim-1,tim=upper_bound(dis+p,dis+n+1,r)-dis-1;
		if(pos>=p)
		{
			if(tim<=pos)
			{
				if(tim>=p) ans+=sum[tim]-lstr;
				break;
			}	
			ans+=sum[pos]-lstr;
			r-=dis[pos]*2;
			lstr=sum[pos];
		}
		else r-=dis[p]*2;
		if(r<=0) break;
		pos=upper_bound(cl+1,cl+p,ans-lstl)-cl-1;
		tim=upper_bound(cd+1,cd+p,r)-cd-1;
		pos=p-pos,tim=p-tim;
		if(pos<p)
		{
			if(tim>=pos)
			{
				if(tim<p) ans+=sum[tim]-lstl;
				break;
			}
			ans+=sum[pos]-lstl;
			r-=dis[pos]*2;
			lstl=sum[pos];
		}
		else r-=dis[p-1]*2;
		if(ans==tmp) break;
	}
	return;
}
ll rd()
{
	ll s=0,w=1;
	char c=getchar();
	while(!dg(c))
	{
		if(c=='-') w=-1;
		c=getchar();
	}
	while(dg(c))
	{
		s=s*10+c-'0';
		c=getchar();
	}
	return s*w;
}
void wr(ll x)
{
	if(!x)
	{
		printf("0 ");
		return;
	}
	int cnt=0;
	char st[30];
	while(x)
	{
		st[++cnt]=x%10+'0';
		x/=10;
	}
	for(re int i=cnt;i>=1;i--)
		putchar(st[i]);
	printf(" ");
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll q,y,b,r,c=rd(),t=rd();
	while(t--)
	{
		n=rd(),q=rd();
		for(re int i=1;i<=n;i++)
			a[i]=rd();
		for(re int i=1;i<=n;i++)
			x[i]=rd();
		for(re int i=1;i<=q;i++)
		{
			b=rd(),y=rd(),r=rd();
			work(b,y,r);
			wr(ans);
		}
		printf("\n");
	}
	return 0;
}
