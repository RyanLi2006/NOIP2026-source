/*
Warning:
1. long long
2. Memory
3. TimeLimit
4. arraybonus
5. freopen
6. Samples
7. duipai
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define sec second
#define FOR(i,l,r) for(int i=l;i<=r;++i)
#define ROF(i,r,l) for(int i=r;i>=l;--i)
#define FORK(i,l,r,k) for(int i=l;i<=r;i+=k)
#define ROFK(i,r,l,k) for(int i=r;i>=l;i-=k)
#define uid795344 ios::sync_with_stdio(false),cin.tie(0)
constexpr int N=5e5+5;
constexpr int inf=0x3f3f3f3f3f3f3f3f;
int taskid;
int p[N],a[N],prea[N],pmi[N];
void init()
{
}
void solve()
{
	int n,m;
	cin>>n>>m;
	FOR(i,1,n)cin>>a[i],prea[i]=prea[i-1]+a[i];
	FOR(i,1,n)cin>>p[i];
	p[0]=-inf,p[n+1]=inf;
	if(taskid>=15&&taskid<=17)
	{
		pmi[0]=0;
		FOR(i,1,n)pmi[i]=max(pmi[i-1],a[i]-prea[i-1]);
		while(m--)
		{
			int b,x,t;
			cin>>b>>x>>t;
			int l=1,r=n,pos=0;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(p[mid]-x<=t&&pmi[mid]<=b)l=mid+1,pos=mid;
				else r=mid-1;
			}
			cout<<prea[pos]+b<<' ';
		}
		cout<<'\n';
		return ;
	}
	int mx=*max_element(a+1,a+n+1);
	while(m--)
	{
		int b,x,t,fx=1;
		cin>>b>>x>>t;
		int xx=lower_bound(p+1,p+n+1,x)-p;
		int l=xx-1,r=xx;
		int lsl=0,lsr=0,lsf=-1;
		while(1)
		{
			int nxl=l,nxr=r,nxf=fx;
			if(fx==1)
			{
				if(b>=mx)
				{
					int ll=r,rr=n,poss=r-1;
					//他可以到达 [r,n] 中的节点吗
					while(ll<=rr)
					{
						int mid=(ll+rr)>>1;
						if(p[mid]-x<=t)ll=mid+1,poss=mid;
						else rr=mid-1;
					}
					nxr=poss;
					b+=prea[nxr]-prea[r-1];
					break;
				}
				else
				{
					
					int d=p[r]-x;
					if(t-d<0)break;
					t-=d;x=p[r];
					if(a[r]>b)nxf=0;
					else b+=a[r],nxr=r+1;
				}
			}
			else
			{
				if(b>=mx)
				{
					int ll=1,rr=l,poss=l+1;
					while(ll<=rr)
					{
						int mid=(ll+rr)>>1;
						if(x-p[mid]<=t)rr=mid-1,poss=mid;
						else ll=mid+1;
					}
					nxl=poss;
					b+=prea[l]-prea[nxl-1];
					break;
				}
				else
				{
					int d=x-p[l];
					if(t-d<0)break;
					t-=d;x=p[l];
					if(a[l]>b)nxf=1;
					else b+=a[l],nxl=l-1;;
				}
			}
			//cerr<<l<<' '<<r<<' '<<t<<'\n';
			if(nxl==lsl&&nxr==lsr&&nxf==lsf)break;
			lsl=l,lsr=r,lsf=fx;
			l=nxl,r=nxr,fx=nxf;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	uid795344;
	int T=1;
	cin>>taskid;
	cin>>T;
	init();
	FOR(i,1,T)
	{
		solve();
	}
}
