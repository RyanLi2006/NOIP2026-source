#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;

const int maxn=500005;
const int inf=1000000000;
int c,t,n,q,fa[maxn],son[maxn];
long long a[maxn],x[maxn],s[maxn];

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t-->0) {
		scanf("%d%d",&n,&q);
		long long Maxa=0;
		for (int i=1;i<=n;i++) {
			scanf("%lld",&a[i]);
			Maxa=max(Maxa,a[i]);
			s[i]=s[i-1]+a[i];
		}
		for (int i=1;i<=n;i++) {
			scanf("%lld",&x[i]);
		}
		while (q-->0) {
			long long b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			bool dir=1,lost=0;
			int u=maxn-2,ut=lower_bound(x+1,x+n+1,y)-x;
			fa[u]=ut;
			for (int i=1;i<=n;i++) {
				fa[i]=i+1;
				son[i]=i-1;
			}
			while (1) {
				int v;
				long long cost;
				if (dir) {
					v=fa[u];
					cost=x[v]-y;
				}else{
					v=son[u];
					cost=y-x[v];
				}
				if (v==0||v==n+1) break;
				//printf("%lld ",cost);
				if (r<cost) break;
				r-=cost;
				u=v;
				y=x[v];
				if (b>=a[v]) {
					//kill!
					b+=a[v];
					lost=0;
					fa[son[v]]=fa[v];
					son[fa[v]]=son[v];
				}else{
					//NO!!!!
					if (lost) break;
					lost=1;
					dir=!dir;
				}
				if (b>=Maxa) {
					//Œ““—Œﬁµ–
					int Destination=0;
					if (dir) {
						Destination=upper_bound(x+1,x+n+1,y+r)-x-1;
						b+=s[Destination]-s[u];
					}else{
						Destination=lower_bound(x+1,x+n+1,y-r)-x;
						b+=s[u-1]-s[Destination-1];
					}
					break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
