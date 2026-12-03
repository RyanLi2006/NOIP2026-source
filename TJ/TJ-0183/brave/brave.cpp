#include <cstdio>
#include <cassert>
#include <algorithm>
template <typename T>bool relax(T &a,const T &b){return a<b?a=b,true:false;}
template <typename T>bool tense(T &a,const T &b){return b<a?a=b,true:false;}
int c,T;
struct Force {
	static const int N=2005,Q=N;
	int n,q;
	int x[N],a[N];
	int b[Q],y[Q];
	long long r[Q];
	void solve(int casecnt) {
		scanf("%d%d",&n,&q);
		for (int i=1;i<=n;i++) scanf("%d",&a[i]);
		for (int i=1;i<=n;i++) scanf("%d",&x[i]);
		for (int i=1;i<=q;i++) scanf("%d%d%lld",&b[i],&y[i],&r[i]);
		for (int i=1;i<=q;i++) {
			int p=y[i];
			long long t=0,ans=b[i];
			int pos=std::lower_bound(x+1,x+1+n,p)-x;
			int L=pos,R=pos-1;
			long long B=b[i];
			while (1) {
				int tr=R;
				while (R+1<=n && a[R+1]<=B) {
					if (t+x[R+1]-p<=r[i]) ans=B+a[R+1];
					t+=x[R+1]-p,p=x[R+1],B+=a[++R];
				}
				if (R==n) break;
				t+=2ll*(x[R+1]-p);
				int tl=L;
				while (L-1>=1 && a[L-1]<=B) {
					if (t+p-x[L-1]<=r[i]) ans=B+a[L-1];
					t+=p-x[L-1],p=x[L-1],B+=a[--L];
				}
				if (L==1) break;
				t+=2ll*(p-x[L-1]);
				if (tl==L && tr==R) break;
			}
			assert(ans>=0);
			printf("%lld%c",ans," \n"[i==q]);
		}
	}
}force;
struct Spe_C {
	static const int N=200005,Q=N;
	int n,q;
	int x[N],a[N];
	int b[Q],y[Q];
	long long r[Q];
	long long s[N],bmin[N];
	void solve() {
		scanf("%d%d",&n,&q);
		for (int i=1;i<=n;i++) scanf("%d",&a[i]);
		s[0]=0;
		for (int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for (int i=1;i<=n;i++) bmin[i]=a[i]-s[i-1];
		for (int i=2;i<=n;i++) relax(bmin[i],bmin[i-1]);
		for (int i=1;i<=n;i++) scanf("%d",&x[i]);
		for (int i=1;i<=q;i++) scanf("%d%d%lld",&b[i],&y[i],&r[i]);
		for (int i=1;i<=q;i++) {
			int posr=std::upper_bound(x+1,x+1+n,y[i]+r[i])-x-1;
			int resr=std::upper_bound(bmin+1,bmin+1+posr,b[i])-bmin-1;
			printf("%lld%c",s[resr]+b[i]," \n"[i==q]);
		}
	}
}spe_c;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	int t=0;
	while (t++,T--) {
//		spe_c.solve();
		if (c<=9) force.solve(t);
		else if (15<=c && c<=17) spe_c.solve();
	}
	return 0;
}
