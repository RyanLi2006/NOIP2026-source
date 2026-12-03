#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=4e5+10,inf=1e18;
int cid,n,q,ans;
int b,y,ti;
int a[N],x[N],s[N],mx[N];
int mi[N],lg[N],st[N][20];
void init()
{
	mi[0]=1;
	for(int i=1;i<20;i++)
		mi[i]=mi[i-1]*i;
	for(int i=0;mi[i+1]<N;i++)
		for(int j=mi[i];j<mi[i+1];j++)
			lg[j]=i;
}
int check_max(int l,int r)
{
	int len=(r-l+1),lglen=lg[len];
	return max(st[l][lglen],st[r-mi[lglen]+1][lglen]);
}
int get_a(int now,int l,int r,int sy)
{
	if(now<=x[l])
	{
		if(sy<x[l]-now)
			return 0;
		sy-=x[l]-now;
		int tl=l,tr=r,res=l;
		while(tl<=tr)
		{
			int mid=(tl+tr)>>1;
			if(x[mid]-x[l]<=sy)
				res=mid,tl=mid+1;
			else
				tr=mid-1;
		}
		return s[res]-s[l-1];
	}
	else
	{
		if(sy<now-x[r])
			return 0;
		sy-=now-x[r];
		int tl=l,tr=r,res=l;
		while(tl<=tr)
		{
			int mid=(tl+tr)>>1;
			if(x[r]-x[mid]<=sy)
				res=mid,tr=mid-1;
			else
				tl=mid+1;
		}
		return s[r]-s[res-1];
	}
}
void get_sum1(int l,int r,int fx,int sy,int now,int fl)
{
	if((fx==1&&r==n+1)||(fx==-1&&l==0)||fl==2)
		return ;
	if(fx==1)
	{
		if(check_max(r,n)<=b)
		{
			b+=get_a(now,r,n,sy);
			return ;
		}
		int sd=x[r]-now;
		if(sy<sd)
			return ;
		sy-=sd;
		if(b>=a[r])
		{
			b+=a[r];
			get_sum1(l,r+1,1,sy,x[r],0);
		}
		else
			get_sum1(l,r,-1,sy,x[r],fl+1);
	}
	else
	{
		if(check_max(1,l)<=b)
		{
			b+=get_a(now,1,l,sy);
			return ;
		}
		int sd=now-x[l];
		if(sy<sd)
			return ;
		sy-=sd;
		if(b>=a[l])
		{
			b+=a[l];
			get_sum1(l-1,r,-1,sy,x[l],0);
		}
		else
			get_sum1(l,r,1,sy,x[l],fl+1);
	}
}
void solve1()
{
	cin>>n>>q;
	a[0]=a[n+1]=inf;x[0]=-inf;x[n+1]=inf;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
		cin>>x[i];
	for(int i=0;i<=n+1;i++)
		st[i][0]=a[i];
	for(int i=1;i<20;i++)
		for(int j=0;j+mi[i]-1<=n+1;j++)
			st[j][i]=max(st[j][i-1],st[j+mi[i-1]][i-1]);
	while(q--)
	{
		ans=0;
		cin>>b>>y>>ti;
		int r=lower_bound(x+1,x+n+1,y)-x;
		int l=r-1;
		get_sum1(l,r,1,ti,y,0);
		cout<<b<<" ";
	} 
	cout<<"\n";
}
void solve2()
{
	cin>>n>>q;
	a[0]=a[n+1]=inf;x[0]=-inf;x[n+1]=inf;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
		cin>>x[i];
	for(int i=1;i<=n;i++)
		mx[i]=max(mx[i-1],a[i]-s[i-1]);
	mx[n+1]=inf;
	while(q--)
	{
		cin>>b>>y>>ti;
		int lst=upper_bound(mx+1,mx+n+1,b)-mx-1;
		int tl=1,tr=n,nxt=0;
		while(tl<=tr)
		{
			int mid=(tl+tr)>>1;
			if(x[mid]-y<=ti)
				tl=mid+1,nxt=mid;
			else
				tr=mid-1;
		}
		lst=min(lst,nxt);
		cout<<b+s[lst]<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	init();
	int t;
	cin>>cid>>t;
	while(t--)
	{
		if(cid<=12)
			solve1();
		else if(15<=cid&&cid<=17)
			solve2();
	}
	return 0;
}