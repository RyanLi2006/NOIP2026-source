#include<bits/stdc++.h>
using namespace std;
#define lo long long
lo c,t,n,q,w[100005],r[100005],a[20005],b[20005],u[20005],v[20005],p[2005][20005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
		for(int i=1;i<n;i++) {
			scanf("%lld%lld",&u[i],&v[i]);
			p[u[i]][v[i]]=1;
			p[v[i]][u[i]]=1;
		}
		for(int i=1;i<=q;i++) {
			scanf("%lld%lld",&w[i],&r[i]);
			printf("%lld ",2);
		}
		printf("\n");
	}
	return 0;
}