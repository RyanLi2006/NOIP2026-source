#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=200005;
int c,T;
int n,q;
int a[N],b[N];
struct edge{
	int to,nextt;
}e[N<<1];int fir[N];
int ecnt=0;
void eadd(int u,int v){
	e[++ecnt].to=v,e[ecnt].nextt=fir[u],fir[u]=ecnt;
}
int f[N],g[N],dep[N],dis[N],son[N];//f: 1 as rot g: rot in i subtree
bool lft[N];
int s[N];int tot=0,cnt=0;
void dfs(int u,int father,int x){
	f[u]=b[u],dep[u]=dep[father]+1,dis[u]=0,lft[u]=0;
//	madep=max(madep,dep[u]);
//	s[++tot]=dep[u];
	int ma1=0,ma2=0;
	for(int i=fir[u];i;i=e[i].nextt){
		int v=e[i].to;
		if(v==father)continue;
		dfs(v,u,x);
		if(lft[v]){
			lft[u]=1;
			if(dis[v]>=dis[son[u]])son[u]=v,dis[u]=dis[v]+1;
		}
		if(f[v]>=ma1)ma2=ma1,ma1=f[v];
		else if(f[v]>=ma2)ma2=f[v];
	}
	f[u]=min(f[u],a[u]+ma1+ma2);
	if(f[u]>x)
		lft[u]=1;
	if(lft[u]){
		cnt++;
		for(int i=fir[u];i;i=e[i].nextt){
			int v=e[i].to;
			if(!lft[v]){
				f[v]=min(f[v],a[i]);
			}
			if(v==father||v==son[u]||!lft[v])continue;
			s[++tot]=dis[v]+1;
		}
	}
}
bool check(int x,int w,int r){
	for(int root=1;root<=n;root++){
		tot=0,cnt=0;
		dfs(root,0,x);
		sort(s+1,s+tot+1);
		int k=2*(cnt-1)-dis[root];
		for(int i=1;i<=min(r,tot);i++)
			k-=s[i];
//		if(root==2){
//			printf("\n@");
//			for(int i=1;i<=n;i++)
//				printf("%lld ",f[i]);
//			printf("\n@@@%lld %lld %lld@@@\n",x,w,r);
//		}
//		printf(" %d %d %d %d %d %d\n",x,w,r,root,k,dis[root]);
//		for(int i=1;i<=n;i++)
//			printf("%d ",f[i]);
//		printf("\n");
		if(k<=w)return true;
	}
	return false;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=0;i<=n+1;i++)
			f[i]=g[i]=dep[i]=dis[i]=son[i]=0,s[i]=0,lft[i]=0,fir[i]=a[i]=b[i]=0;
		ecnt=0;
		int ma=0;
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a[i],&b[i]);
			ma=max(ma,b[i]);
		}
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%lld%lld",&u,&v);
			eadd(u,v);eadd(v,u);
		}
		for(int o=1;o<=q;o++){
			int w,r;
			scanf("%lld%lld",&w,&r);
			int L=0,R=ma,res=0;
			while(L<=R){
				int mid=(L+R)>>1;
				if(check(mid,w,r))res=mid,R=mid-1;
				else L=mid+1;
			}
			printf("%lld ",res);
		}
		printf("\n");
	}
	return 0;
} 
