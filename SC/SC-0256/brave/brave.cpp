#include <cstdio>
#include <algorithm>
using namespace std;
#define ll long long

const int N=5e5+9;
int n,q;
ll ans,pos[N],a[N];
bool have[N];

void start(ll p,ll time) {
	bool flag=true;
	ll nxt=-1;
	for(int i=1;i<=n;i++) if(pos[i]>=p) {nxt=i; break;}
	if(nxt==-1) return;
	ll need=pos[nxt]-p;
	while(need<=time && nxt>=1 && nxt<=n) {
		time-=need; p=pos[nxt];
		if(a[nxt]<=ans) {
			ans+=a[nxt];
		} else {
			flag^=1;
		}
		if(flag) {
			nxt++;
			while(!have[nxt] && nxt<=n) nxt++;
			need=pos[nxt]-p;
		} else {
			nxt--;
			while(!have[nxt] && nxt>=1) nxt--;
			need=p-pos[nxt];
		}
	}
}

void solve() {
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) scanf("%lld",&pos[i]);
	for(int i=1;i<=q;i++) {
		for(int j=1;j<=n;j++) have[j]=true;
		ll b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		ans=b;
		start(y,r);
		printf("%lld\n",ans);
	}
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}