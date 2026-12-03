#include <cstdio>
#include <cstring>
#include <cmath>
#include <algorithm>
typedef long long ll;
using namespace std;

const int N=5e5+5,Q=5e5+5;
const int INF=2e9;
const ll inf=1e18;
int c,t;
int n,q;
ll a[N],fa[N];
int x[N],fx[N];
int b,y;
ll r;

inline int find (int k) {
	int l=1,r=n;
	if (x[l]>k) return l;
	if (x[r]<k) return r; 
	while (l<r) {
		int mid=l+(r-l)/2;
		if (x[mid]<k) l=mid+1;
		else if (x[mid]>k) r=mid;
	}
	return l;
}

inline void Change (int k) {
	int l=1,r=k;
	while (l<r) {
		while (fx[l]==INF || fx[r]==INF) {
			if (fx[l]==INF) ++l;
			else --r;
		}
		swap(a[l],a[r]);
		swap(fx[l],fx[r]);
		++l; --r;
	}
}

void init () {
	for (int i=1;i<=n;i++) {
		fa[i]=a[i];
		fx[i]=x[i];
	}
}

int main () {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	while (t--) {
		scanf("%d %d",&n,&q);
		for (int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for (int i=1;i<=n;i++) 
			scanf("%d",&x[i]);
		for (int j=1;j<=q;j++) {
			init();
			scanf("%d %d %lld",&b,&y,&r);
			int id,Nowx=y;
			if (x[1]>y) id=1;
			else if (x[n]<y) id=n;
			else id=lower_bound(x+1,x+n+1,y)-x+1;
			ll Nowp=b,cnt=0;
			while (cnt<=r) {
				if (fx[id]!=INF) {
					if (fx[id]>Nowx) 
						cnt+=(fx[id]-Nowx);
					else cnt=inf;
				}
				else {
					if (id<=n) ++id;
					else break;
					continue;
				}
				if (cnt>r) break;
				if (Nowp>=fa[id] && fa[id]!=inf) {
					Nowp+=fa[id];
					fx[id]=INF;
					fa[id]=inf;
				}
				else Change(id);
				Nowx=x[id];
				if (id<=n) ++id;
				else break;
			}
			printf("%lld ",Nowp);
		}
		printf("\n");
	}
	return 0;
}
