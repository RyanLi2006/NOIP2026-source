#include <cstdio>
#include <algorithm>
const long long INF=0x3f3f3f3f3f3f3f3fll;
int gcd(int a,int b){return b?gcd(b,a%b):a;}
template <typename T>bool relax(T &a,const T &b){return a<b?a=b,true:false;}
template <typename T>bool tense(T &a,const T &b){return b<a?a=b,true:false;}
int T;
int f(int x,int i) {
	return (x+i-1)/i*i;
}
void solve(int a,int b) {
	if (a>b) std::swap(a,b);
	int d=b-a;
	long long ans=INF;
	tense(ans,1ll*a*b/gcd(a,b));
	for (int i=1;i*i<=d;i++) if (d%i==0) {
		tense(ans,1ll*f(a,i)*f(b,i)/gcd(f(a,i),f(b,i)));
		tense(ans,1ll*f(a,d/i)*f(b,d/i)/gcd(f(a,d/i),f(b,d/i)));
	}
	printf("%lld\n",ans);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _;
	scanf("%d%d",&_,&T);
	while (T--) {
		int a,b;
		scanf("%d%d",&a,&b);
		solve(a,b);
	}
	return 0;
}
