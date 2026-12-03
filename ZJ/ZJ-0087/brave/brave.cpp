#include<bits/stdc++.h>
#define ll long long
#define int ll
using namespace std;
const int N=5e5+1,L=20;
const ll INF=1e18;
int a[N],n,q,x[N],Lg;
int idx;
ll s[N],hl[N][L],hr[N][L];
void fre()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
ll jump(ll h,int p,ll t,bool fl)
{
	int l=p,r=p;
	bool ls_isj=1;
	while(t>0)
	{
		bool is_j=0;
		if(fl==1)
		{
			if(r==n)break;
			for(int i=Lg-1;i>=0;i--)
			if(hr[r][i]<=h)
			{
				int dX=x[r+(1<<i)]-x[r];
				if(t<dX)continue;
				t-=dX;h+=s[r+(1<<i)]-s[r];r+=(1<<i);
				is_j=1;
			}
			if(r==n)break;
			t-=(x[r+1]-x[l]+x[r+1]-x[r]);
		}
		else
		{
			if(l==1)break;
			for(int i=Lg-1;i>=0;i--)
			if(hl[l][i]<=h)
			{
				int dX=x[l]-x[l-(1<<i)];
				if(t<dX)continue;
				t-=dX;h+=s[l-1]-s[l-(1<<i)-1];l-=(1<<i);
				is_j=1;
			}
			if(l==1)break;
			t-=(x[r]-x[l-1]+x[l]-x[l-1]);
		}
		if(!ls_isj&&!is_j)break;
		ls_isj=is_j;
		fl=!fl;
	}
	return h;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++){cin>>a[i];s[i]=s[i-1]+a[i];}
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)hl[i][0]=(i==1)?INF:(a[i-1]);
	for(int i=1;i<=n;i++)hr[i][0]=(i==n)?INF:(a[i+1]);
	for(int b=1;b<L;b++)
	{
		if(n<=(1<<b)){Lg=b;break;}
		for(int i=1;i<=(1<<b);i++)hl[i][b]=INF;
		for(int i=n-(1<<b)+1;i<=n;i++)hr[i][b]=INF;
		for(int i=(1<<b)+1;i<=n;i++)
		{
			int l0=i-(1<<(b-1));
			ll sum=s[i-1]-s[l0-1];
			hl[i][b]=max(hl[i][b-1],hl[l0][b-1]-sum);
		}
		for(int i=1;i<=n-(1<<b);i++)
		{
			int r0=i+(1<<(b-1));
			ll sum=s[r0]-s[i];
			hr[i][b]=max(hr[i][b-1],hr[r0][b-1]-sum);
		}
	}
	while(q--)
	{
		ll h,p,t;
		cin>>h>>p>>t;
		int rb=lower_bound(x+1,x+n+1,p)-x;
		if(rb==n+1||x[rb]-p>t)cout<<h<<' ';
		else 
		{
			t-=(x[rb]-p);p=x[rb];
			if(a[rb]<=h)
			{
				h+=a[rb];
				cout<<jump(h,rb,t,1)<<' ';
			}
			else
			{
				if(rb==1||p-x[rb-1]>t||a[rb-1]>h)cout<<h<<' ';
				else
				{
					h+=a[rb-1];t-=(p-x[rb-1]);
					cout<<jump(h,rb-1,t,0)<<' ';
				}
			}
		}
	}
	cout<<'\n';
}
signed main()
{
	fre();ios::sync_with_stdio(false);cin.tie(),cout.tie();
	int c,T;
	cin>>c>>T;
	while(T--)solve();
}