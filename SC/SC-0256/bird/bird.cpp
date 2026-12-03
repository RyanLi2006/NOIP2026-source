#include <cstdio>
using namespace std;
#define ll long long

const int N=5e3+9,MOD=1e9+7;
int n,p,a[N],cur[N];
ll ans=0;
bool OK[N];

inline void swap(int &x,int &y) {
	int tmp=x;
	x=y;
	y=tmp;
}

inline ll q_pow(ll x) {
	ll k=p,ret=1;
	while(x) {
		if(x&1) ret=(ret*k)%MOD;
		k=(k*k)%MOD;
		x>>=1;
	}
	return ret%MOD;
}

void dfs(int m) {
	if(m==n+1) {
		for(int i=1;i<=n;i++) OK[i]=false;
		for(int i=1;i<=n;i++) {
			if(cur[i]==0 && a[i]!=0) return;
			if(cur[i]!=0 && cur[i]!=i && cur[cur[i]]!=cur[i]) return;
		}
		ll sum=0;
		for(int i=1;i<=n;i++) sum+=cur[i],printf("%d%c",cur[i],i==n? '\n':' ');
		ans=(ans+q_pow(sum))%MOD;
		return;
	}
	for(int i=0;i<=n;i++) {
		cur[m]=i;
		dfs(m+1);
	}
}

void solve() {
	ans=0;
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	dfs(1);
	printf("%lld\n",ans);
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}