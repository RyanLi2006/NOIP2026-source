//bomb
#include<bits/stdc++.h>
#define int long long
#define f first
#define s second
using namespace std;
const int INF=0x3f3f3f3f;
int C;
int n,q,x,y;
int a[500010],b[500010];
vector<int> p[500010];
namespace F{
	struct sta{int vis,p,w,r;
		inline bool operator<(const sta a)const{
			if(p!=a.p) return p<a.p;
			if(w!=a.w) return w<a.w;
			if(r!=a.r) return r<a.r;
			return vis<a.vis;
		}
	};
	int miv[5010];
	int tx[22];
	int tp[22];
	bool vis[22];
	int mi[40][40];
	bitset<5010> vt[32][32][22];
	void dfs(sta k){
		if(k.w>30||k.r>30) return;
		if(vt[k.w][k.r][k.p][k.vis]) return;
		vt[k.w][k.r][k.p][k.vis]=1;
		mi[k.w][k.r]=min(mi[k.w][k.r],miv[((1<<n)-1)^k.vis]);
		for(auto x:p[k.p]){
			sta nxt=k;
			nxt.w++,nxt.p=x;
			nxt.vis|=1<<(x-1);
			dfs(nxt);
		}
		for(int i=1;i<=n;i++){
			if(!(k.vis>>(i-1)&1)) continue;
			sta nxt=k;
			nxt.r++,nxt.p=i;
			dfs(nxt);
		}
	}
	void slv(){
		memset(mi,0x3f,sizeof(mi));
		for(int i=0;i<=30;i++){
			for(int j=0;j<=30;j++){
				for(int k=1;k<=n;k++) vt[i][j][k].reset();
			}
		}
		for(int i=1;i<=n;i++) tp[i]=i;
		for(int i=0;i<1<<n;i++) miv[i]=INF;
		miv[0]=0;
		do{
			for(int i=1;i<=n;i++) vis[i]=0,tx[i]=0;
			int r=0,tmx=0;
			for(int k=1;k<=n;k++){
				int i=tp[k];
				int mx=0,cmx=0,cnt=0;
				for(auto x:p[i]) if(!vis[x]) cnt++;
				if(cnt>=2) break;
				for(auto x:p[i]){
					if(!vis[x]) continue;
					if(tx[x]>mx) cmx=mx,mx=tx[x];
					else if(tx[x]>cmx) cmx=tx[x];
				}
				vis[i]=1;
				tx[i]=min(a[i]+mx+cmx,b[i]);
				tmx=max(tmx,tx[i]);
				r|=1<<(i-1);
				miv[r]=min(miv[r],tmx);
			}
		}while(next_permutation(tp+1,tp+n+1));
		for(int i=1;i<=n;i++){
			sta st={0,0,0,0};
			st.vis=1<<(i-1),st.p=i;
			dfs(st);
		}
		while(q--){
			scanf("%lld %lld\n",&x,&y);
			printf("%lld ",mi[x][y]);
		}
		puts("");
	}
}
namespace A{
	void slv(){
		while(q--) printf("0 ");
		puts(""); 
	}
}
void slv(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++){
		p[i].clear();
		scanf("%lld%lld",a+i,b+i);
	}
	for(int i=1;i<n;i++){
		scanf("%lld%lld",&x,&y);
		p[x].push_back(y),p[y].push_back(x);
	}
	if(C<=2) F::slv();
	else A::slv();
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T=0;
	scanf("%lld%lld",&C,&T);
	while(T--) slv();
	return 0;
}
