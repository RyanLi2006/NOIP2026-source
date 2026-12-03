#include<bits/stdc++.h>
#define cmin(a,b) a=std::min(a,b)
#define cmax(a,b) a=std::max(a,b)
#define mod
#define inf ((int)1e18)
#define maxn 1000006
#define int long long
#define pb push_back
#define pii std::pair<int,int>
#define arr(x) std::array<int,(x)>
#define fi first
#define se second
bool Mst;
int C,T,n,q;
int A[maxn],B[maxn];
std::vector<int> to[maxn];
namespace Part1{
	int vis[maxn],W[maxn],W2[maxn],rec[maxn],rec2[maxn];
	int all;
	pii tmp[maxn];
	void dfs3(int x,int fa){
		int fi=0,se=0;rec[x]=0;
		for(int v:to[x]){
			if(v==fa||!vis[v]) continue;
			dfs3(v,x);
			if(W[v]>=fi) se=fi,fi=W[v];
			else cmax(se,W[v]);
			cmax(rec[x],rec[v]);
		}
		tmp[x]={fi,se};
		W[x]=std::min(A[x]+fi+se,B[x]);
		cmax(rec[x],W[x]);
	}
	void dfs4(int x,int fa){
		int fi=tmp[x].fi,se=tmp[x].se;
		if(W2[x]>=fi) se=fi,fi=W2[x];
		else cmax(se,W2[x]);
//		printf("%lld %lld\n",fi,se);
		W[x]=std::min(A[x]+fi+se,B[x]);
		cmax(rec[x],rec2[x]),cmax(rec[x],W[x]),cmin(all,rec[x]);
//		printf("rec %lld = %lld\n",x,rec[x]);
		fi=W2[x],se=0;int th=0;
		int FI=0,SE=0;
		for(int v:to[x]) if(v!=fa&&vis[v]){
			if(W[v]>=fi) th=se,se=fi,fi=W[v];
			else if(W[v]>=se) th=se,se=W[v];
			else cmax(th,W[v]);
			if(rec[v]>=FI) SE=FI,FI=rec[v];
			else cmax(SE,rec[v]);
		}
		for(int v:to[x]) if(v!=fa&&vis[v]){
			if(W[v]==fi) W2[v]=std::min(A[x]+se+th,B[x]); 
			else if(W[v]==se) W2[v]=std::min(A[x]+fi+th,B[x]);
			else W2[v]=std::min(A[x]+fi+se,B[x]);
			if(rec[v]==FI) rec2[v]=std::max({rec2[x],W2[v],SE});
			else rec2[v]=std::max({rec2[x],W2[v],FI});
			dfs4(v,x);
		}
	}
	int calc(){
		for(int i=1;i<=n;i++){
			if(vis[i]){
				all=inf,dfs3(i,0),W2[i]=rec2[i]=0,dfs4(i,0);
//				printf("%lld\n",all);
				return all;
			}
		} 
		return inf;
	}
} using namespace Part1;
int mp[4005][2005];
namespace Part2{
	int rem[maxn],mx[maxn],buk[maxn];
	int dis[maxn];
	void dfs1(int x,int fa){
		for(int v:to[x]){
			if(v==fa||!rem[v]) continue;
			dis[v]=dis[x]+1,dfs1(v,x); 
		}
	}
	void dfs2(int x,int fa){
		mx[x]=0;
		for(int v:to[x]){
			if(v==fa||!rem[v]) continue;
			dfs2(v,x),buk[mx[v]]--;
			mx[v]++,buk[mx[v]]++;
			cmax(mx[x],mx[v]);
		}
		if(to[x].empty()) buk[0]++;
	}
	int TMP[maxn],TID;
	void chk(){
		int rt=0;
		for(int i=1;i<=n;i++){
			if(rem[i]){rt=i;break;}
		}
		dis[rt]=0,dfs1(rt,0);
		for(int i=1;i<=n;i++){
			if(rem[i]&&dis[i]>dis[rt]) rt=i;
		} 
		dfs2(rt,0);
		int tot=-2;
		for(int i=1;i<=n;i++){
			if(rem[i]) tot+=2;
		}
		for(int i=1;i<=n;i++){
			TMP[i]=0;
		}
		int pt=0;
		for(int i=n;i>=0;i--){
			for(int j=1;j<=buk[i];j++) TMP[++pt]=i;
			buk[i]=0;
		}
		for(int i=1;i<=n;i++){
			TMP[i]+=TMP[i-1];
		}
		for(int i=0;i<n;i++){
			mp[TID][i]=tot-TMP[i+1];
		} 
		TID++;
	}
} using namespace Part2;
int dfn[maxn],siz[maxn],ord[maxn],clk;
int f[maxn],g[maxn],lsh[maxn],tot;
void dfs(int x,int fa){
	dfn[x]=++clk,ord[clk]=x,siz[x]=1;
	for(int v:to[x]) if(v!=fa){
		dfs(v,x),siz[x]+=siz[v];
	}
	for(int i=1;i<=n;i++) vis[i]=0;
	for(int i=dfn[x];i<dfn[x]+siz[x];i++) vis[ord[i]]=1;
//	printf("! %lld\n",x);
	f[x]=calc();
	for(int i=1;i<=n;i++) vis[i]^=1;
	g[x]=calc();
	lsh[++tot]=f[x],lsh[++tot]=g[x];
}
int sum[maxn];
void _chk(int mid){
//	printf("_chk %lld %lld %lld\n",mid,w,r);
	for(int i=1;i<=n;i++){
		sum[i]=0;
	}
	for(int i=1;i<=n;i++){
		if(f[i]<=mid) sum[dfn[i]]++,sum[dfn[i]+siz[i]]--;
		if(g[i]<=mid) sum[1]++,sum[dfn[i]]--,sum[dfn[i]+siz[i]]++,sum[n+1]--;
	} 
	for(int i=1;i<=n;i++){
		sum[i]+=sum[i-1];
	}
	for(int i=1;i<=n;i++){
		if(sum[dfn[i]]==0) rem[i]=1;//printf("%lld ",i);
		else rem[i]=0;
	}
	chk();
}
void prts(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&A[i],&B[i]);
	}
	for(int i=1,u,v;i<n;i++){
		scanf("%lld%lld",&u,&v);
		to[u].pb(v),to[v].pb(u);
	}
	dfs(1,0);
	std::sort(lsh+1,lsh+tot+1);
	for(int i=0;i<=tot;i++){
		_chk(lsh[i]);
	} 
	for(int i=1,w,r;i<=q;i++){
		scanf("%lld%lld",&w,&r);
		cmin(r,n-1);
		int L=0,R=tot,ans=tot;
		while(L<=R){
			int mid=(L+R)>>1;
//			printf("%lld %lld\n",mid,mp[mid][r]);
			if(mp[mid][r]<=w) R=mid-1,ans=mid;
			else L=mid+1;
		}
		printf("%lld ",lsh[ans]);
	}
	puts("");
}
void clr(){
	clk=tot=TID=0;
	for(int i=1;i<=n;i++){
		to[i].clear();
	}
}
bool Med;
signed main(){
//	fprintf(stderr,"used: %lld MB\n",(&Med-&Mst)/1024/1024);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--) prts(),clr();
	return 0;
} 
/*
10:17
T 11:19 O(n^2+qn)
W 11:38
D 11:53
W 12:11 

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

bomb.exe < bomb1.in > 1.out
bomb.exe < bomb2.in > 2.out
bomb.exe < bomb3.in > 3.out
bomb.exe < bomb4.in > 4.out
bomb.exe < bomb5.in > 5.out
bomb.exe < bomb6.in > 6.out
bomb.exe < bomb7.in > 7.out
fc 1.out bomb1.ans /w
fc 2.out bomb2.ans /w
fc 3.out bomb3.ans /w
fc 4.out bomb4.ans /w
fc 5.out bomb5.ans /w
fc 6.out bomb6.ans /w
fc 7.out bomb7.ans /w
*/

