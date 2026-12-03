#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace IO
{
	char buf[1<<16],*p1,*p2,ibuf;
	#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin)),p1==p2?EOF:*p1++)
	int rd(int x=0,int f=1)
	{
		for(;!isdigit(ibuf);ibuf=getchar())if(ibuf=='-')f=-1;
		for(;isdigit(ibuf);ibuf=getchar())x=x*10+(ibuf^48);
			return x*f;
	}
}
using IO::rd;
#define pii pair<int,int>
#define a first
#define b second
int a[200020],b[200020],n;
vector<int>v[200020];
int deg[200020];
bool vis[200020];
int f[200020],g[200020];
pii dfs(int x,int p=0,int d=0)
{
	pii res={d,x};
	for(int y:v[x])if(!vis[y])if(y!=p)res=max(res,dfs(y,x,d+1));
		return res;
}
int ht[200020];
int d[200020];
int cnt[200020];
void dfs2(int x,int p=0)
{
	// cerr<<"dfs2: "<<x<<' '<<p<<endl;
	int ma=0;
	for(int y:v[x])if(!vis[y])if(y!=p)dfs2(y,x),ma=max(ma,ht[y]);
	ht[x]=ma+1;
	for(int y:v[x])if(!vis[y])if(y!=p)
	{
		if(ht[y]==ma)ma=0;
		else cnt[ht[y]]++;
	}
}
bool chk(int X,int W,int R)
{
	// cerr<<"CHK: "<<X<<' '<<W<<' '<<R<<endl;
	for(int i=1;i<=n;i++)deg[i]=v[i].size(),vis[i]=0;
	queue<int>q;
	for(int i=1;i<=n;i++)if(deg[i]==1)q.push(i);
		int rt=0;
	int mm=n;
	while(!q.empty())
	{
		int x=q.front();q.pop();
		// cerr<<" CALC: "<<x<<endl;
		if(deg[x]==0)return 1;//defusing x is ok
		int ma[3]={};
		for(int y:v[x])if(vis[y])
		{
			if(f[y]>ma[2])ma[2]=f[y];
			if(ma[2]>ma[1])swap(ma[2],ma[1]);
			if(ma[1]>ma[0])swap(ma[1],ma[0]);
		}
		f[x]=min(b[x],a[x]+ma[0]+ma[1]);
		if(b[x]<=X)g[x]=X;
		else if(f[x]>X)g[x]=-1;
		else g[x]=X-a[x]-ma[0];
		// cerr<<"M: "<<ma[0]<<' '<<ma[1]<<endl;
		if(ma[1]>X){rt=x;continue;}
		if(ma[0]>X)f[x]=X+1,g[x]=-1;
		for(int y:v[x])if(vis[y])
		{
			int m0=ma[0],m1=ma[1];
			if(f[y]==ma[0])m0=ma[1],m1=ma[2];
			else if(f[y]==ma[1])m1=ma[2];
			if(m0>X||m1>X)continue;
			int mx=min(b[x],m0+m1+a[x]);
			// cerr<<"   "<<x<<' '<<y<<' '<<m0<<' '<<m1<<' '<<a[x]<<endl;
			if(g[y]>=mx&&mx<=X)
			{
				if(g[y]>=b[x])g[x]=X;
				else
				{
					int rem=X-a[x]-m0;
					g[x]=max(g[x],rem);
				}
			}
		}
		// cerr<<"  RES: "<<f[x]<<' '<<g[x]<<endl;
		// if(f[x]<=X)assert(g[x]>=0);
		if(g[x]>=0||f[x]<=X)
		{
			// cerr<<"  OK"<<endl;
			vis[x]=1;mm--;
			for(int y:v[x])if(!vis[y])if(1==--deg[y])q.push(y);
		}
		else
		{
			rt=x;
		}
	}
	// cerr<<"RT: "<<rt<<endl;
	rt=dfs(rt).b;
	// cerr<<"DIS: "<<rt<<endl;
	for(int i=0;i<=n;i++)cnt[i]=0;
		dfs2(rt);cnt[ht[rt]-1]++;
	R++;int need=2*mm-2;
	for(int i=n;i>=0;i--)while(cnt[i]--)if(R)R--,need-=i;
		// cerr<<"NEED: "<<mm<<' '<<need<<endl;
		return need<=W;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie(0);
	int c=rd(),T=rd();
	while(T--)
	{
		n=rd();int q=rd();
		int mb=0;
		for(int i=1;i<=n;i++)v[i].clear();
		for(int i=1;i<=n;i++)
		{
			a[i]=rd(),b[i]=rd();mb=max(mb,b[i]);
			a[i]=min(a[i],b[i]);
		}
		for(int i=1;i<n;i++)
		{
			int q=rd(),w=rd();
			v[q].push_back(w);
			v[w].push_back(q);
		}
		while(q--)
		{
			int W=rd(),R=rd();
			int l=-1,r=mb+1;
			while(l<r-1)
			{
				int mid=l+r>>1;
				if(chk(mid,W,R))r=mid;
				else l=mid;
			}
			cout<<r<<' ';
		}
		cout<<'\n';
		// chk(930555555,3,1);
	}
}