#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
#define ld long double

const int maxn=5000+10;

int C,T,n,Q,w,r,ans,mina;
int a[maxn],b[maxn];
int head[maxn],tot=1,nxt[maxn<<1],to[maxn<<1];
bitset<maxn>vis;

inline void add(int x,int y)
{
	to[++tot]=y;
	nxt[tot]=head[x],head[x]=tot;
}

inline bool cmp(int x,int y)
{
	if (vis[x]!=vis[y]) return vis[x]>vis[y];
	else return a[x]<a[y];
}

//inline void calc()
//{
//	int shunxu[n+1];
//	for (int i=1;i<=n;i++)
//	{
//		shunxu[i]=i;
//	}
//	sort(shunxu+1,shunxu+n+1,cmp);
//	for (int i=1;i<=n;i++)
//	{
//		int x=
//	}
//}

//inline void dfs(int x,int w,int r)
//{
//	if (w==0&&r==0)
//	{
//		calc();
//		return;
//	}
//	if (w>=1)
//	{
//		for (int i=head[x];i;i=nxt[i])
//		{
//			int y=to[i];
//			vis[y]=true;
//			dfs(y,w-1,r);
//			vis[y]=false;
//		}
//	}
//	if (r>=1)
//	{
//		for (int y=1;y<=n;y++)
//		{
//			if (y!=x&&vis[y]) dfs(y,w,r-1);
//		}
//	}
//}

inline void solvesolve()
{
	cin>>w>>r;
	if (w+r>=n*2) ans=0;
	else ans=mina;
//	for (int x=1;x<=n;x++)
//	{
//		vis.reset();
//		vis[x]=true;
//		dfs(x,w,r);
//	}
	cout<<ans<<" ";
}

inline void solve()
{
	cin>>n>>Q;
	mina=1e9;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		mina=min(mina,a[i]);
	}
	for (int i=1;i<n;i++)
	{
		int x,y;
		cin>>x>>y;
		add(x,y);
		add(y,x);
	}
	while (Q--)
	{
		solvesolve();
	}
	cout<<"\n";
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	
	cin>>C>>T;
	while (T--) solve();
	
	return 0;
}
