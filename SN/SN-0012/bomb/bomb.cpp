#include<bits/stdc++.h>
#define ll long long
#define PII pair<int,int>
using namespace std;

template<typename T1,typename T2>
inline void MAX(T1 &a,T2 b) {a=a<b?b:a;}
template<typename T1,typename T2>
inline void MIN(T1 &a,T2 b) {a=a<b?a:b;}

const int N=4010;

int he[N],cnt,nx[N],fr[N],to[N],val[N];
int n,q,a[N],b[N];

void add(int u,int v)
{
	nx[++cnt]=he[u]; he[u]=cnt;
	fr[cnt]=u; to[cnt]=v;
}

int f1[N],f2[N],g1[N],g2[N];
void dfs1(int x,int f)
{
	int mx1=0,mx2=0; f1[x]=0; f2[x]=0;
	for (int i=he[x];i;i=nx[i])
	{
		int y=to[i];
		if (y==f) continue;
		dfs1(y,x);
		MAX(f1[x],f1[y]);
		if (f2[y]>mx1) mx2=mx1,mx1=f2[y];
		else MAX(mx2,f2[y]);
	}
	
	f2[x]=min(b[x],a[x]+mx1+mx2);
	MAX(f1[x],f2[x]);
}

template<typename T>
int gets(T &se,int k)
{
	auto it=se.begin();
	int v=0;
	while (k--)
	{
		if (it==se.end()) return v;
		v+=(*it).first; it++;
	}
	return v;
}

void dfs2(int x,int f,int &v)
{
	set<PII,greater<PII>> s1,s2;
	s1.insert({g1[x],0}); s2.insert({g2[x],0});
	for (int i=he[x];i;i=nx[i])
	{
		int y=to[i];
		if (y==f) continue;
		s1.insert({f1[y],y}); s2.insert({f2[y],y});
		if (s1.size()>3) s1.erase(*s1.rbegin());
		if (s2.size()>2) s2.erase(*s2.rbegin());
	}
	
	MIN(v,max(gets(s1,1),min(b[x],a[x]+gets(s2,2))));
	
	for (int i=he[x];i;i=nx[i])
	{
		int y=to[i];
		if (y==f) continue;
		int aa=s1.count({f1[y],y}),bb=s2.count({f2[y],y});
		if (aa) s1.erase({f1[y],y});
		if (bb) s2.erase({f2[y],y});
		g2[y]=min(b[x],a[x]+gets(s2,2));
		g1[y]=max(g2[y],gets(s1,1));
		if (aa) s1.insert({f1[y],y});
		if (bb) s2.insert({f2[y],y});
		dfs2(y,x,v);
	}
}

int w,r,lim,dep[N],fa[N],sum=0,vis[N];

void dfs3(int x,int f)
{
	dep[x]=0; int son=0; vis[x]=1;
	for (int i=he[x];i;i=nx[i])
	{
		int y=to[i];
		if (y==f) continue;
		if (val[i]<=lim) continue;
		dfs3(y,x); MAX(dep[x],dep[y]+1);
		if (dep[y]>dep[son]) son=y;
		sum++;
	}
	fa[son]=1;
}

bool check()
{
	for (int i=1;i<=n;i++)
	{
		for (int j=1;j<=n;j++) fa[j]=vis[j]=0;
		sum=0;
		dfs3(i,i);
		sum*=2;
		priority_queue<int> Q;
		for (int j=1;j<=n;j++) if (!fa[j] && vis[j]) Q.push(dep[j]);
		
		int rr=r;
		while (!Q.empty() && rr)
		{
			sum-=Q.top(); Q.pop(); rr--;
		}
		if (w>=sum) return 1;
	}
	return 0;
}

void work()
{
	cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>a[i]>>b[i];
	
	for (int i=1;i<=n;i++) he[i]=0; cnt=0;
	for (int i=1;i<n;i++)
	{
		int u,v; cin>>u>>v;
		add(u,v); add(v,u);
	}
	
	for (int i=1;i<=cnt;i++)
	{
		val[i]=2e9;
		dfs1(to[i],fr[i]);
		g1[to[i]]=f1[to[i]]; g2[to[i]]=0;
		dfs2(to[i],fr[i],val[i]);
	}
	
	int mx=2e9;
	dfs1(1,1); g1[1]=f1[1]; g2[1]=0;
	dfs2(1,1,mx); //cout<<mx<<"?\n";
	
	while (q--)
	{
		lim=-1; cin>>w>>r;
		for (int i=1<<30;i;i>>=1) 
		{
			lim+=i;
			if (lim>=mx || check()) lim-=i;
		}
		if (!q) cout<<lim+1;
		else cout<<lim+1<<" ";
	}
	cout<<"\n";
	
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int c,t; cin>>c>>t;
	while (t--) work();

	return 0;
}
/*
0 1
12 1
666666666 930555555
1000000000 1000000000
777777777 708333333
750000000 902777777
722222222 861111111
680555555 722222222
763888888 972222222
694444444 777777777
666666666 791666666
694444444 680555555
777777777 986111111
708333333 694444444
8 7
10 8
2 9
12 6
1 4
7 5
3 5
9 10
6 3
5 4
11 1
11 3

0 2
12 7
666666666 930555555
1000000000 1000000000
777777777 708333333
750000000 902777777
722222222 861111111
680555555 722222222
763888888 972222222
694444444 777777777
666666666 791666666
694444444 680555555
777777777 986111111
708333333 694444444
8 7
10 8
2 9
12 6
1 4
7 5
3 5
9 10
6 3
5 4
11 1
0 0
3 1
7 2
11 3
14 4
18 5
22 12
6 3
1000000000 1000000000
722222222 819444444
763888888 791666666
958333333 708333333
708333333 986111111
708333333 750000000
3 2
2 6
5 3
3 4
2 1
0 0
5 1
10 6

*/

