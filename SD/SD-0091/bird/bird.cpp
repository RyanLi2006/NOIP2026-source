#include<cstdio>
using namespace std;
const int N=1.2e6+5;
typedef unsigned u;
typedef u long long ull;
const u mod=1e9+7;
int tc,t,n,nw[10];
u ans,p,pw[100];
bool vis[N];
u gethash() {
	u hs=0;
	for(int i=1;i<=n;i++) hs=hs*(n+2)+nw[i];
	return hs;
}
void addv(u &x,u y) {
	x+=y;
	x-=mod&-(x>=mod);
}
void dfs() {
	u hs=gethash();
	if(vis[hs]) return;
	for(int i=1;i<=n;i++) printf("%d ",nw[i]);
	putchar('\n');
	vis[hs]=1;
	int cnt=0;
	for(int i=1;i<=n;i++) cnt+=nw[i];
	addv(ans,pw[cnt]);
	int tmp[10];
	for(int i=1;i<=n;i++) tmp[i]=nw[i];
	for(int i=1;i<=n;i++) {
		for(int j=i;j<=n;j++) {
			for(int k=i;k<=j;k++) {
				for(int l=i;l<=j;l++) nw[l]=k;
				dfs();
			}
		}
		for(int j=i;j<=n;j++) nw[i]=tmp[i];
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&tc,&t);
	while(t--) {
		scanf("%d%u",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&nw[i]);
		pw[0]=1;
		for(int i=1;i<=n*n;i++) pw[i]=(ull)pw[i-1]*p%mod;
		if(n<=6) {
			ans=0;
			dfs();
			printf("%u\n",ans);
			for(int i=0;i<N;i++) vis[i]=0;
		} else printf("AFO(?)");
	}
	return 0;
}
/*
T3 T4 hard to get score
?

ÓÎ¼Ç£ºhttps://www.luogu.com.cn/article/hih6olc3 
*/
