#include <cstdio>
#include <set>
struct Worst_Force {
	
};
struct State {
	static const int N=20;
	int n,a[N];
};
bool operator < (const State &a,const State &b) {
	if (a.n!=b.n) return a.n<b.n;
	for (int i=1;i<=a.n;i++) if (a.a[i]!=b.a[i]) return a.a[i]<b.a[i];
	return false;
}
struct Force {
	static const int N=5005,mod=1000000007;
	int n,P;
	int a[N];
	int p[N],l[N];
	int tmpl[N][N];
	int c[N*N];
	bool vis[N];
	int ans;
	int qpow(int a,int b) {
		int ans=1;
		for (;b;b>>=1,a=1ll*a*a%mod) if (b&1) ans=1ll*ans*a%mod;
		return ans;
	}
	std::set<State>S;
	void dfs(int now) {
		if (now==n+1) {
//			if (n==3 && p[1]==1 && p[2]==1 && p[3]==1) puts("GG1");
			for (int i=1;i<=n;i++) if (!vis[i]) {
				for (int j=i+1;j<=n;j++) if (p[i]>=j && p[j]<=i && !vis[j]) {
					return;
				}
			}
//			if (n==3 && p[1]==1 && p[2]==1 && p[3]==1) puts("GG2");
			for (int i=1;i<=n;i++) if (vis[i]) {
				for (int j=1;j<=n;j++) if (!vis[j] && ((j<i && p[j]>=i) || (j>i && p[j]<=i))) {
					return;
				}
			}
//			if (n==3 && p[1]==1 && p[2]==1 && p[3]==1) puts("GG3");
			State x;
			x.n=n;
			for (int i=1;i<=n;i++) x.a[i]=p[i];
			S.insert(x);
			return;
		}
		vis[now]=true;
		p[now]=a[now];
		dfs(now+1);
		p[now]=0;
		vis[now]=false;
		for (int i=1;i<=n;i++) {
			vis[now]=false;
			p[now]=i;
			dfs(now+1);
			p[now]=0;
			vis[now]=false;
		}
	}
	void solve() {
		S.clear();
		scanf("%d%d",&n,&P);
		for (int i=1;i<=n;i++) scanf("%d",&a[i]);
		ans=0;
		for (int i=1;i<=n;i++) l[i]=0,p[i]=0;
		dfs(1);
		for (const State &x:S) {
			int sum=0;
//			printf("      a:");for (int i=1;i<=x.n;i++) printf("%d%c",x.a[i]," \n"[i==x.n]);
			for (int i=1;i<=x.n;i++) sum+=x.a[i];
			(ans+=qpow(P,sum))%=mod;
		}
		printf("%d\n",ans);
	}
}force;
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while (T--) {
		force.solve();
	}
	return 0;
}
