#include<bits/stdc++.h>
#define int long long
#define N 200005
using namespace std;
int n,m,id,cnt,maxx,w,r,a[N],b[N],dfn[N],rdfn[N],sz[N],f[N],g[N],h[N],Fa[N],vis[N],in[N],wc[N];
int dep[N],len[N];
vector<int>v[N];
void dfs1(int k,int fa)
{
	dfn[k]=++cnt;
	rdfn[cnt]=k;
	sz[k]=1;
	for(int now:v[k])
	{
		if(now==fa) continue;
		dfs1(now,k);
		sz[k]+=sz[now];
	}
	return;
}
void dfs2(int k,int fa)
{
	int A=0,B=0;
	for(int now:v[k])
	{
		if(now==fa||vis[now]==0) continue;
		dfs2(now,k);
		if(h[now]>=A) B=A,A=h[now];
		else if(h[now]>=B) B=h[now];
	}
	h[k]=min(A+B+a[k],b[k]);
	maxx=max(maxx,h[k]);
	return;
}
void dfs3(int k,int fa)
{
	Fa[k]=fa;
	len[k]=wc[k]=0;
	dep[k]=dep[fa]+1;
	for(int now:v[k])
	{
		if(now==fa||!in[now]) continue;
		dfs3(now,k);
		if(len[now]+1>len[k]) len[k]=len[now]+1,wc[k]=now;
	}
	return;
}
bool check(int mid)
{
	for(int i=1;i<=n;i++) vis[i]=0;
	for(int i=1;i<=n;i++)
	{
		if(f[i]<=mid) vis[dfn[i]]++,vis[dfn[i]+sz[i]]--;
		if(g[i]<=mid) vis[1]++,vis[dfn[i]]--,vis[dfn[i]+sz[i]]++;
	}
	for(int i=1;i<=n;i++) vis[i]+=vis[i-1];
	for(int i=1;i<=n;i++) in[i]=(vis[dfn[i]]==0);
	int rt=-1;
	for(int i=1;i<=n;i++) if(in[i]) rt=i;
	if(rt==-1) return 1;

// cout<<"OK"<<endl;
	// for(int i=1;i<=n;i++) cout<<in[i]<<" ";
	// cout<<endl;

	dfs3(rt,0);
	int maxx=0,p=0,tot=-2;
	for(int i=1;i<=n;i++)
	{
		if(!in[i]) continue;
		tot+=2;
		if(dep[i]>maxx) maxx=dep[i],p=i;
	}
	rt=p;
	dfs3(rt,0);
	// cout<<"[now] "<<rt<<" "<<tot<<endl;
	// cout<<"[rt] "<<rt<<endl;
	// for(int i=1;i<=n;i++) cout<<len[i]<<" "<<Fa[i]<<endl;
	// cout<<endl;
	priority_queue<pair<int,int> >q;
	q.push({len[rt],rt});
	// cout<<"[ddd]"<<endl;
	// for(int now:v[8]) cout<<now<<" ";
	// cout<<endl;
	for(int i=0;i<=r;i++)
	{
		if(q.empty()) break;
		tot-=q.top().first;
		int p=q.top().second;
		// cout<<"[ok] "<<p<<" "<<q.top().first<<endl;
		q.pop();
		while(wc[p])
		{
			for(int now:v[p])
			{
				if(now==Fa[p]||!in[now]) continue;
				if(now!=wc[p]) q.push({len[now]+1,now});
			}
			p=wc[p];
		}
	}
	return tot<=w;
}
void solve()
{
	cin>>n>>m;
	cnt=0;
	for(int i=1;i<=n;i++) v[i].clear();
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];

	for(int i=1;i<n;i++)
	{
		int x,y;
		cin>>x>>y;
		v[x].push_back(y);
		v[y].push_back(x);
	}
	dfs1(1,0);
	// for(int i=1;i<=n;i++) cout<<dfn[i]<<" "<<sz[i]<<endl;
	for(int i=1;i<=n;i++)
	{
		f[i]=g[i]=1e18;
		for(int j=dfn[i];j<dfn[i]+sz[i];j++) vis[rdfn[j]]=1;
		for(int j=dfn[i];j<dfn[i]+sz[i];j++) maxx=0,dfs2(rdfn[j],0),f[i]=min(f[i],maxx);
		f[i]=min(f[i],maxx);
		for(int j=dfn[i];j<dfn[i]+sz[i];j++) vis[rdfn[j]]=0;

		maxx=0;
		for(int j=1;j<dfn[i];j++) vis[rdfn[j]]=1;
		for(int j=dfn[i]+sz[i];j<=n;j++) vis[rdfn[j]]=1;

		for(int j=1;j<dfn[i];j++) maxx=0,dfs2(rdfn[j],0),g[i]=min(g[i],maxx);
		for(int j=dfn[i]+sz[i];j<=n;j++) maxx=0,dfs2(rdfn[j],0),g[i]=min(g[i],maxx);

		for(int j=1;j<dfn[i];j++) vis[rdfn[j]]=0;
		for(int j=dfn[i]+sz[i];j<=n;j++) vis[rdfn[j]]=0;
	}
	// for(int i=1;i<=n;i++) cout<<"[now] "<<i<<" "<<f[i]<<" "<<g[i]<<endl;

	// w=3,r=1;
	// cout<<check(694444444)<<endl;
	// for(int i=1;i<=10;i++) cout<<check(i);
	// cout<<endl;
	// for(int i=10;i>=1;i--) cout<<check(i);
	// cout<<endl;
	while(m--)
	{
		cin>>w>>r;
		int L=0,R=1000000007,mid;
		while(L<R)
		{
			mid=L+R>>1;
			// cout<<"[d] "<<mid<<" "<<check(mid)<<endl;
			if(check(mid)) R=mid;
			else L=mid+1;
		}
		cout<<R;
		if(m) cout<<" ";
	}
	cout<<"\n";
	return;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int t;
	cin>>id>>t;
	while(t--) solve();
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

3 1

*/