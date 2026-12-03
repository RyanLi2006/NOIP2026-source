#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=2e5+10,inf=1e18;
LL n,q,a[N],b[N],z[N],h[N];
basic_string<int> e[N];
int S;
int lowbit(int x)
{
	return __lg(x&(-x))+1;
}
void get(int u,int fa)
{
	LL mx=0,mx2=0;
	h[u]=0;
	for(auto v:e[u])
	{
		if(v==fa||((S>>(v-1)&1))) continue;
		get(v,u);
		mx2=(mx<=z[v]?mx:max(mx2,z[v]));
		mx=max(mx,z[v]);
		h[u]=max(h[u],h[v]);
	}
	
	z[u]=min(b[u],a[u]+mx+mx2);
	h[u]=max(h[u],z[u]);
}
int f[N];
LL val[N];
int find(int x) { return f[x]==x?x:f[x]=find(f[x]); }

int dep[N],rt;
void dfs0(int u,int fa)
{
	dep[u]=dep[fa]+1;
	rt=(dep[u]>dep[rt]?u:rt);
	for(auto v:e[u])
	{
		if(v==fa||!(S>>(v-1)&1)) continue;
		dfs0(v,u);
	}
}
int son[N],FA[N];
void dfs1(int u,int fa)
{
	dep[u]=1; son[u]=0;
	FA[u]=fa;
	for(auto v:e[u])
	{
		if(v==fa||!(S>>(v-1)&1)) continue;
		dfs1(v,u);
		if(dep[u]<=dep[v]) dep[u]=dep[v]+1,son[u]=v;
	}
}
void solve()
{
	for(int i=1;i<=n;i++) e[i].clear();
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld%lld",a+i,b+i);
	for(int i=1,u,v;i<n;i++) scanf("%d%d",&u,&v),e[u]+=v,e[v]+=u;
	S=0;
	LL zxz=inf;
	for(int i=1;i<=n;i++) get(i,0),zxz=min(zxz,h[i]);
	while(q--)
	{
		LL w,r;
		scanf("%lld%lld",&w,&r);
		LL ans=zxz;
		for(int s=1;s<(1<<n);s++)
		{
			S=s;
			for(int i=1;i<=n;i++) f[i]=i,val[i]=inf;
			for(int u=1;u<=n;u++)
				for(auto v:e[u])
				{
					if((s>>(u-1)&1)==(s>>(v-1)&1))
						f[find(u)]=find(v);
				}
			int lst=lowbit(s);
			rt=lst;
			dfs0(lst,0);
			dfs0(rt,0);
			dfs1(rt,0);
			vector<int> len;
			for(int u=1;u<=n;u++)
			{
				if(s>>(u-1)&1)
				{
					if(son[FA[u]]!=u)
						len.push_back(dep[u]-(!FA[u]));
				}
			}
//			if(s==(1<<n)-1)
//			{
//				for(auto x:len) printf("[%d]",x);
//				printf("\n");
//			}
			sort(len.begin(),len.end(),greater<int>());
			LL cost=(__builtin_popcount(s)-1)*2;
			for(int j=0;j<=r&&j<(int)len.size();j++)
			{
				cost-=len[j];
			}
			if(cost>w) continue;
			bool F=1;
			for(int u=1;u<=n;u++)
				if((s>>(u-1)&1))
					if(find(lst)!=find(u))
						F=0;
			if(!F) continue;
			for(int u=1;u<=n;u++)
			{
				if(!(s>>(u-1)&1))
				{
					get(u,0);
					val[find(u)]=min(val[find(u)],h[u]);
//					if(s==(1<<4)) printf("[%lld %d]",h[u],find(u));
				}
			}
			LL res=0;
			for(int u=1;u<=n;u++)
				if(!(s>>(u-1)&1)&&find(u)==u)
					res=max(res,val[u]);
			ans=min(ans,res);
//			printf("[%d%d%d%d%d,%lld]",s&1,s>>1&1,s>>2&1,s>>3&1,s>>4&1,res);
		}
		printf("%lld%c",ans," \n"[q==0]);
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	LL c,T; scanf("%lld%lld",&c,&T);
	while(T--) solve();
	return 0;
}
