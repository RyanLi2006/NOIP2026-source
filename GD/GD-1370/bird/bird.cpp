#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3;
const int B=13331;
const int Mod=2147483647;
const int mod=1e9+7;
struct st
{
	int l,r;
}qj[N*N+5];
int n,b[N+5],a[N+5],cnt,V;
ll ans,po[N*N+5],p;
bool vis[N*N+5];
map<ll,bool>m;
void add(ll &a,ll b)
{
	a+=b;
	if(a>=mod) a-=mod;
}
void dfs(int step)
{
	if(step==cnt+1)
	{
		ll now=0;
		for(int i=1;i<=n;i++) now=(now*B+b[i])%Mod;
		cout<<'\n';
		if(!m[now])
		{
			int sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];
			add(ans,po[sum]);
			m[now]=1;
		}
		return;
	}
	for(int now=1;now<=cnt;now++)
	{
		if(vis[now]) continue;
		vis[now]=1;dfs(step+1);
		for(int i=qj[now].l;i<=qj[now].r;i++)
		{
			for(int j=qj[now].l;j<=qj[now].r;j++) b[j]=i;
			dfs(step+1);
		}
		for(int i=qj[now].l;i<=qj[now].r;i++) b[i]=a[i];
		vis[now]=0;
	}
}
void solve1()
{
	cin>>n>>p;V=n*n;ans=0;m.clear();
	po[0]=1;
	for(int i=1;i<=V;i++) po[i]=po[i-1]*p%mod;
	for(int l=1;l<=n;l++)
		for(int r=n;r>=l;r--)
			qj[++cnt]={l,r};
	for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
	dfs(1);
	cout<<ans<<'\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,_=1;cin>>c>>_;
	while(_--)
	{
		solve1();
	}
	return 0;
}//NOIP2026 RP++
