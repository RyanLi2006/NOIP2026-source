#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define pb push_back
#define fi first
#define se seond
const int N=5e5+10;
const int Inf=1e18;

int n,q;
int s[N],rs[N],p[N],a[N];
int st[20][N],rst[20][N];

int get(int l,int r,int o)
{
	int sz=__lg(r-l+1);
//	cout<<sz<<' '<<rst[sz][l]<<' '<<rst[sz][r-(1<<s)]
	if(o)return max(st[sz][l],st[sz][r-(1<<sz)+1]);
	else return max(rst[sz][l],rst[sz][r-(1<<sz)+1]);
}

int sol(int b,int pl,int pr,int t,int o)
{
	int ans=0;
//	cout<<pl<<' '<<pr<<' '<<t<<'\n';
	if(o==1)
	{
		int l=lower_bound(p+1,p+n+2,pr)-p,r=n;
		int d=b-s[l-1];
		int pos=n+1;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(get(l,mid,1)>d)
			{
				r=mid-1;
				pos=mid;
			}
			else l=mid+1;
		}
		if((p[pos]*2-pl-pr)>t)
		{
			int y=upper_bound(p+1,p+n+2,pr+t)-p-1;
			y=min(y,pos-1);
			ans=s[y]+d;
			return ans;
		}
		t-=(p[pos]*2-pl-pr);
		b=s[pos-1]+d;
		if(p[pos]==pr)return b;
		ans=sol(b,pl,p[pos],t,!o);
	}
	else
	{
		int l=1,r=upper_bound(p+1,p+n+2,pl)-p-1;
		int d=b-rs[r+1];
		int pos=0;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(get(mid,r,0)>d)
			{
				l=mid+1;
				pos=mid;
			}
			else r=mid-1;
		}
//		cout<<pos<<'\n';
		if((pr+pl-p[pos]*2)>t||pos==0)
		{
			int y=lower_bound(p+1,p+n+2,pl-t)-p;
			y=max(y,pos+1);
			ans=rs[y]+d;
			return ans;
		}
		t-=(pr+pl-p[pos]*2);
		b=rs[pos+1]+d;
		if(p[pos]==pl)return b;
		ans=sol(b,p[pos],pr,t,!o);
	}
	return ans;
}

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=a[i]+s[i-1];
	rs[n+1]=0;
	for(int i=n;i>=1;i--)rs[i]=rs[i+1]+a[i];
	for(int i=1;i<=n;i++)cin>>p[i];
	p[n+1]=Inf;
	for(int i=1;i<=n;i++)
	{
		st[0][i]=a[i]-s[i-1];
		rst[0][i]=a[i]-rs[i+1];
	}
	for(int i=1;(1<<i)<=n;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
			rst[i][j]=max(rst[i-1][j],rst[i-1][j+(1<<(i-1))]);
		}
	for(int i=1;i<=q;i++)
	{
		int b,x,t;
		cin>>b>>x>>t;
		cout<<sol(b,x,x,t,1)<<' ';
	}
	cout<<'\n';
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	for(int i=1;i<=T;i++)solve();
	return 0;
}

