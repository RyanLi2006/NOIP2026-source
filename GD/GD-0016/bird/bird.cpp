#include<bits/stdc++.h>
#define il inline
#define ll long long
#define vi vector<int>
#define pb push_back
#define mst(a,x) memset(a,x,sizeof a)
using namespace std;
const int N=5010,INF=0x3f3f3f3f,MOD=1e9+7;
int C,n,p,a[N];
il int vmod(int x) {return x>=MOD?x-MOD:x;}
il int vadd(int x,int y) {return vmod(x+y);}
il int vsub(int x,int y) {return vmod(x-y+MOD);}
il int vmul(int x,int y) {return 1ll*x*y%MOD;}
il void cadd(int &x,int y) {x=vmod(x+y);}
il void csub(int &x,int y) {x=vmod(x-y+MOD);}
il void cmul(int &x,int y) {x=1ll*x*y%MOD;}
namespace bf {
	int pw[N],as;
	set<vi> S;
	void dfs(vi vc) {
		int sm=0;
		for(int x:vc) sm+=x;
		cadd(as,pw[sm]);
		S.insert(vc);
		for(int l=1;l<=n;l++) for(int r=l;r<=n;r++) for(int x=l;x<=r;x++) {
			vi nw=vc;
			for(int i=l-1;i<r;i++) nw[i]=x;
			if(!S.count(nw)) dfs(nw);
		}
	}
	void sol() {
		pw[0]=1;
		for(int i=1;i<=n*n;i++) pw[i]=vmul(pw[i-1],p);
		as=0;
		S.clear();
		vi st;
		for(int i=0;i<n;i++) st.pb(a[i+1]);
		dfs(st);
		printf("%d\n",as);
	}
}
namespace sol1 {
	const int N=82;
	int f[N][N][N],sf[N][N],g[N],pw[N*N],h[N][N],sh[N];
	void sol() {
		pw[0]=1;
		for(int i=1;i<=n*n;i++) pw[i]=vmul(pw[i-1],p);
		mst(sf,0);
		for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) for(int k=1;k<=n;k++) f[i][j][k]=0;
		for(int l=n;l;l--) for(int i=l;i<=n;i++) {
			mst(g,0);
			if(i>l) {
				g[l]=pw[i];
				for(int j=l+1;j<=n;j++) {
					g[j]=vmul(g[j-1],pw[i]);
					for(int k=l+1;k<=j;k++) cadd(g[j],vmul(g[k-1],vsub(sf[k][j],f[k][j][i])));
					if(j>=i) cadd(f[l][j][i],g[j]),cadd(sf[l][j],g[j]);
				}
			} else {
				g[l-1]=1;
				for(int j=l;j<=n;j++) {
					g[j]=vmul(g[j-1],pw[i]);
					for(int k=l+1;k<=j;k++) cadd(g[j],vmul(g[k-1],vsub(sf[k][j],f[k][j][i])));
					for(int k=l+1;k<=j;k++) cadd(g[j],pw[(j-l+1)*k]);
					if(j+1>=i&&j<n) cadd(f[l][j+1][i],vmul(g[j],pw[i])),cadd(sf[l][j+1],vmul(g[j],pw[i]));
					if(j==l) cadd(f[l][j][i],g[j]),cadd(sf[l][j],g[j]);
				}
			}
		}
		mst(h,0),mst(sh,0);
//		printf("%d %d %d\n",f[1][3][1],f[1][3][2],f[1][3][3]);
		h[0][0]=sh[0]=1;
		for(int i=1;i<=n;i++) {
			for(int j=1;j<=i;j++) cadd(h[i][j],f[1][i][j]);
			if(a[i]!=i) {
				int x=sh[i-1];
				if(a[i]) csub(x,h[i-1][a[i]]);
				cadd(h[i][0],vmul(x,pw[a[i]]));
			}
			for(int j=1;j<=i;j++) for(int k=2;k<=j;k++) {
				int x=vsub(sh[k-1],h[k-1][j]);
				if(a[k-1]==j) csub(x,h[k-1][0]);
				cadd(h[i][j],vmul(x,f[k][i][j]));
//				if(i==3&&j==3&&k==3) printf("%d\n",x);
			}
			for(int j=0;j<=i;j++) cadd(sh[i],h[i][j]);
		}
//		for(int i=0;i<=n;i++) printf("%d\n",h[n][i]);
		printf("%d\n",sh[n]);
	}
}
void qwq() {
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	if(C<=2) return bf::sol();
	if(C<=11) return sol1::sol();
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T=1; scanf("%d%d",&C,&T);
	while(T--) qwq();
}
/*
n^4 

0 1
2 2
1 2

0 1
2 1
2 1

0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
3 2 1

*/
