#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int cc,t,n,q,h[N],cnt=1;
bool vis[1<<12],b[N],vis2[1<<12][300][13][13];
long long a1[N],b1[N],c[N],ans,mn[1<<12];
struct Edge{
	int x,r;
}a[N<<1];
void dfs2(int x,long long mx){
	if(mx>=ans)return;
	if(!x){
//		if(mx==3){
//			for(int i=1;i<=n;i++)printf("%lld ",c[i]);
//			printf("\n");
//		}
		ans=mx;
		return;
	}
	for(int i=1;i<=n;i++){
		if(!b[i]){
			int y[20],l=0,cnt=0;
			for(int j=h[i];j;j=a[j].r){
				if(b[a[j].x])y[l++]=c[a[j].x];
				else cnt++;
			}
//			if(x==2)printf("i=%d cnt=%d\n",i,cnt);
			if(cnt>1)continue;
			sort(y,y+l);
			if(!l)c[i]=min(a1[i],b1[i]);
			else if(l==1)c[i]=min(a1[i]+y[0],b1[i]);
			else c[i]=min(a1[i]+y[l-2]+y[l-1],b1[i]);
//			printf("c[%d]=%d x=%d\n",i,c[i],x);
//			printf("%d\n",i);
			b[i]=1,dfs2(x-1,max(mx,c[i])),b[i]=0;
//			printf("/\n");
		}
	}
}
void dfs3(int u,int w,int r,int s){
	bool f=0;
	if(w<0||r<0)return;
	if(vis2[s][w][r][u])return;
	vis2[s][w][r][u]=1;
	if(!(s>>u-1&1))f=1,s|=(1<<u-1),b[u]=1,c[u]=0;
	if(!w&&!r){
		if(vis[s]){
			if(f)b[u]=0;
			return;
		}
//		printf("::%d\n",s);
		vis[s]=1,ans=min(ans,mn[s]);
		if(f)b[u]=0;
		return;
	}
	for(int i=h[u];i;i=a[i].r){
		if(w)dfs3(a[i].x,w-1,r,s);
	}
	for(int i=1;i<=n;i++){
		if(b[i]&&r)dfs3(i,w,r-1,s);
	}
	if(f)s-=(1<<u-1),b[u]=0;
}
int main(){
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
	scanf("%d%d",&cc,&t);
	while(t--){
		scanf("%d%d",&n,&q),cnt=1;
		for(int i=1;i<=n;i++)scanf("%lld%lld",&a1[i],&b1[i]),h[i]=0;
		for(int i=1,u,v;i<n;i++){
			scanf("%d%d",&u,&v);
			a[cnt].x=v,a[cnt].r=h[u],h[u]=cnt++,a[cnt].x=u,a[cnt].r=h[v],h[v]=cnt++;
		}
//		b[5]=1,ans=1e18,dfs2(6,0),printf("%lld\n",ans);
//		continue;
		for(int i=0;i<(1<<n);i++){
			int s=0;
			for(int j=1;j<=n;j++){
				if(i>>j-1&1)b[j]=1,c[j]=0;
				else b[j]=0,s++;
			}
			ans=1e18,dfs2(s,0),mn[i]=ans;
//			printf("%d:%lld %d\n",i,ans,s);
		}
		for(int i=1;i<=n;i++)b[i]=0;
//		dfs3(2,4,1,0);
		while(q--){
			int w,r;
			scanf("%d%d",&w,&r),ans=1e18,w=min(w,299),r=min(r,n),memset(vis2,0,sizeof vis2);
			for(int i=0;i<(1<<n);i++)vis[i]=0;
			for(int i=1;i<=n;i++)dfs3(i,w,r,0);
			printf("%lld%c",ans,q?' ':'\n');
		}
	}
}