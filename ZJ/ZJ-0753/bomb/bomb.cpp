#include<bits/stdc++.h>
using namespace std;
const int N=2e5+50;
typedef long long ll;
int a[N],b[N];
ll sum[N];
struct node{
	ll val;
	int id;
	bool operator < (const node &o) const{
		return val>o.val;
	}
}c[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i)scanf("%d",&a[i]);
		for(int i=1;i<=n;++i)scanf("%d",&b[i]);
		for(int i=1;i<=n;++i)c[i].val=(a[i]+b[i])>>1,c[i].id=i;
		sort(c+1,c+n+1);
		for(int i=1;i<n;++i){
			int u,v;
			scanf("%d%d",&u,&v);
		}
		while(q--){
			int w,r;
			scanf("%d%d",&w,&r);
			w=min(w,r>>1);
			printf("%lld\n",b[c[w+1].id]);
		}
	}
	return 0;
}
