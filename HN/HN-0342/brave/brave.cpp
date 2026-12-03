#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=5e5+5;
const ll inf=1e18;
int n,m,cnt;
ll a[M],p[M],pre[M],suf[M],ch1[M],ch2[M];
struct st_form{
	ll f[M][25];
	void init(ll *num,int len)
	{
		for(int i=1;i<=len;i++)
			f[i][0]=num[i];
		for(int i=1;i<=__lg(len);i++)
			for(int j=1;j+(1<<i)-1<=len;j++)
				f[j][i]=max(f[j][i-1],f[j+(1<<(i-1))][i-1]);
	}
	ll query(int x,int y)
	{
		int l=__lg(y-x+1);
		return max(f[x][l],f[y-(1<<l)+1][l]);
	}
}st1,st2;
int calc1(int x,int y,ll t)
{
	int lt=x-1,rt=y+1;
	while(lt+1<rt)
	{
		int mid=(lt+rt)>>1;
		if(t-pre[x-1]>=st1.query(x,mid))
			lt=mid;
		else
			rt=mid;
	}
	return rt;
}
int calc2(int x,int y,int t)
{
	int lt=x-1,rt=y+1;
	while(lt+1<rt)
	{
		int mid=(lt+rt)>>1;
		if(t-suf[y+1]>=st2.query(mid,y))
			rt=mid;
		else
			lt=mid;
	}
	return lt;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>p[i];
	p[0]=p[1]-1;
	for(int i=1;i<=n;i++)
		pre[i]=pre[i-1]+a[i],ch1[i]=a[i]-pre[i-1];
	for(int i=n;i>=1;i--)
		suf[i]=suf[i+1]+a[i],ch2[i]=a[i]-suf[i+1];
	st1.init(ch1,n);
	st2.init(ch2,n);
	for(int i=1;i<=m;i++)
	{
		if(i>1)
			cout<<' ';
		ll b,y,r;
		cin>>b>>y>>r;
		if(y>p[n])
		{
			cout<<b;
//			cout<<b<<'\n';
			continue;
		}
		int now=lower_bound(p+1,p+n+1,y)-p,la=0;
		if(y+r<p[now])
		{
			cout<<b;
//			cout<<b<<'\n';
			continue;
		}
		int t1=upper_bound(p+1,p+n+1,y+r)-p-1,t2=calc1(now,n,b);
		if(t1<t2||t2>n)
		{
			if(t1>=now)
				b+=pre[min(t2-1,t1)]-pre[now-1];
			cout<<b;
//			cout<<b<<'\n';
			continue;
		}
		b+=pre[t2-1]-pre[now-1];
		r-=p[t2]-y;
		la=now-1,now=t2;
		for(int j=2;;j++)
		{
			if(j&1)
			{
				if(la>n)
					break;
				t1=upper_bound(p+now,p+n+1,p[now]+r)-p-1,t2=calc1(la,n,b);
				if(t1<t2||t2==la||t2>n)
				{
					if(t1>=la)
						b+=pre[min(t2-1,t1)]-pre[la-1];
					break;
				}
				b+=pre[t2-1]-pre[la-1];
				r-=p[t2]-p[now];
				la=now,now=t2;
			}
			else
			{
				if(la<1)
					break;
				t1=lower_bound(p+1,p+now+1,p[now]-r)-p,t2=calc2(1,la,b);
				if(t1>t2||t2==la||t2<1)
				{
					if(t1<=la)
						b+=pre[la]-pre[max(t2,t1-1)];
					break;
				}
				b+=pre[la]-pre[t2];
				r-=p[now]-p[t2];
				la=now,now=t2;
			}
		}
		cout<<b;
//		cout<<b<<'\n';
	}
	cout<<'\n';
	for(int i=1;i<=n;i++)
		pre[i]=suf[i]=ch1[i]=ch2[i]=a[i]=p[i]=0;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T=1;
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
}
