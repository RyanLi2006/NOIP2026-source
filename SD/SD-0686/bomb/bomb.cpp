#include<bits/stdc++.h>
using namespace std;
int C,T,n,wj,rj;
struct edge{
	int to,nxt;
}e[400005];
int tot,hd[200005];
int a[200005],b[200005];
void add(int u,int v){
	e[++tot]={v,hd[u]};
	hd[u]=tot;
}
int cnt=0;
bool t[45];
void dfs(int x,int fx)
{
	bool hv=0;
	for(int i=hd[x];i;i=e[i].nxt)
	{
		int y=e[i].to;
		if(y==fx) continue;
		if(t[y]) hv=1,dfs(y,x);
	}
	if(hd[x]==0&&t[x]) hv=1;
	if(!hv) cnt++;
}
long long vl[45];
long long res=0;
void dfss(int x,int fx,bool in)
{
	long long mx1=0,mx2=0;
	for(int i=hd[x];i;i=e[i].nxt)
	{
		int y=e[i].to;
		if(y==fx) continue;
		if(!t[y])dfss(y,x,0);
		else dfss(y,x,in);
		if(vl[y]>=mx1)
		{
			mx2=mx1;
			mx1=vl[y];
		}
		else if(vl[y]>mx2) mx2=vl[y];
	}
	if(!in) vl[x]=min(a[x]+mx1+mx2,(long long)b[x]);
	else vl[x]=0;
	res=max(res,vl[x]);
}
long long ans;
void ff(int k,int c)
{
	if(k>n)
	{
		int rt=1;
		for(int i=1;i<=n;i++)
			if(t[i]) 
			{
				rt=i;break;
			}
		if(t[rt])
		{
			cnt=0;
			dfs(rt,0);--cnt;
			if(cnt>rj) return ;
		}
		res=0;
		dfss(rt,0,t[rt]);
		ans=min(ans,res);
		return ;
	}
	if(c<wj)
	{
		t[k]=1;
		ff(k+1,c+1);
	}
	t[k]=0;
	ff(k+1,c);
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	int Q;
	while(T--)
	{
		scanf("%d%d",&n,&Q);
		for(int i=1;i<=n;i++) scanf("%d%d",&a[i],&b[i]);
		int ui,vi;
		for(int i=1;i<=n;i++) hd[i]=0;
		tot=0;
		for(int i=1;i<n;i++)
		{
			scanf("%d%d",&ui,&vi);
			add(ui,vi);
			add(vi,ui);
		}
		while(Q--)
		{
			scanf("%d%d",&wj,&rj);
			ans=1e18;
			ff(1,0);
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
