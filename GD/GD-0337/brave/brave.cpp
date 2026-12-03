#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,ans[N],a[N],x[N],sum[N],oa[N];
struct query
{
	int b,y,r;
}q[N];
int id(int k)
{
	return lower_bound(x+1,x+n+1,k)-x;
}
void solveq(int b,int y,int rt,int o)
{
	int ql,qr;
	ql=id(y)-1;qr=id(y);
//	cout<<"ql,qr="<<ql<<','<<qr<<'\n';
	if(qr==n+1||x[qr]-y>rt)
	{
		cout<<b<<" \n"[o];
		return;
	}
	rt-=x[qr]-y;
	int now=x[qr];
	while(1)
	{
//		cout<<"b,aql,aqr="<<b<<','<<a[ql]<<','<<a[qr]<<'\n';
		if(b<a[ql]&&b<a[qr]) break;
//		cout<<"!\n";
		for(int j=qr;j<=n+1;j++)
		{
//			cout<<"now at "<<j<<'\n';
			if(j==n+1)
			{
				cout<<b<<" \n"[o];
				return;
			}
			if(rt<x[j]-now)
			{
				cout<<b<<" \n"[o];
				return;
			}
			rt-=x[j]-now;
			now=x[j];
			if(a[j]<=b) b+=a[j];
			else
			{
				qr=j;
				if(rt<now-x[ql])
				{
					cout<<b<<" \n"[o];
					return;
				}
				rt-=now-x[ql];
				now=x[ql];
				break;
			}
		}
		for(int j=ql;~j;j--)
		{
//			cout<<"now at "<<j<<'\n';
			if(!j)
			{
				cout<<b<<" \n"[o];
				return;
			}
//			cout<<"now="<<now<<'\n';
			if(rt<now-x[j])
			{
				cout<<b<<" \n"[o];
				return;
			}
			rt-=now-x[j];
			now=x[j];
//			cout<<"!\n";
			if(a[j]<=b) b+=a[j];
			else
			{
				ql=j;
				if(rt<x[qr]-now)
				{
					cout<<b<<" \n"[o];
					return;
				}
				rt-=x[qr]-now;
				now=x[qr];
				break;
			}
		}
	}
	cout<<b<<" \n"[o];
}
int tot=0;
void solve()
{
	tot++;
	int m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],oa[i]=a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
//	if(tot==45)
//	{
//		cerr<<"!\n";
//		cerr<<n<<' '<<m<<'\n';
//		for(int i=1;i<=n;i++) cerr<<a[i]<<" ";
//		cerr<<'\n';
//		for(int i=1;i<=n;i++) cerr<<x[i]<<' ';
//		cerr<<'\n';
//	}
	for(int i=1;i<=m;i++)
	{
		int b,y,rt,ql,qr;
		cin>>b>>y>>rt;
//		if(tot==45)
//		{
//			cerr<<b<<' '<<y<<' '<<rt<<'\n';
//		}
		solveq(b,y,rt,i==m);
	}
}
int nsum[N],nd[N],mxx[N];
void solveC()
{
	int m,s=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		nd[i]=max(nd[i-1],a[i]-s);
		mxx[i]=max(mxx[i-1],nd[i]);
		s+=a[i];
		nsum[i]=s;
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=m;i++)
	{
		int b,y,rt,ql,qr;
		cin>>b>>y>>rt;
		if(b>=nd[n]&&x[n]-y<=rt)
		{
			cout<<b+s<<" \n"[i==m];
			continue;
		}
		if(x[1]-y>rt||nd[1]>b)
		{
			cout<<b<<" \n"[i==m];
			continue;
		}
		int l=1,r=n,mid,res;
		while(l<=r)
		{
			mid=l+r>>1;
//			assert(mid<=n&&mid>=0);
//			cout<<"mid,mxxmid="<<mid<<','<<mxx[mid]<<'\n';
			if(b>=mxx[mid]&&x[mid]-y<=rt) res=mid,l=mid+1;
			else r=mid-1;
		}
		cout<<b+nsum[res]<<" \n"[i==m];
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
//		solveC();
		if(c>=15&&c<=17) solveC();
		else solve();
	}
}
