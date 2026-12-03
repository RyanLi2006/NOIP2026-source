#include <cstdio>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <queue>
#include <vector>
using namespace std;

int c,t;
const int N=2e5+5,Q=1e6; 
int n,q;
int w[Q],r[Q];
bool vis[N];
int fa[N],sz[N];
struct Bo {
	int a,b;
	bool operator < (Bo & w) const 
	{
		return a<w.a;
	}
};
priority_queue <vector<



inline int find (int x) {
	if (x==fa[x]) return x;
	return x=find(fa[x]);
}

void Union (int x,int y) {
	if (find(x)==find(y)) return ;
	if (x>y) swap(x,y);
	fa[x]=y;
	sz[y]=x;
}

int main () {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d %d",&c,&t);
	while (t--) {
		scanf("%d %d",&n,&q);
		for (int i=1;i<=n;i++)
			scanf("%d %d",&B[i].a,&B[i].b);
		for (int i=1,u,v;i<n;i++) {
			scanf("%d %d",&u,&v);
			fa[u]=v;
			fa[v]=u;
		}
		for (int i=1;i<=q;i++) 
			scanf("%d %d",&w[i],&r[i]);
		while (!g.empty()) {
			auto [w,mw]
		}
	}
	return 0;
} 
