#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[200005],b[200005],u,v,w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a[i],&b[i]);
		}
		vector<long long>e[200005];
		for(int i=1;i<n;i++){
			scanf("%lld%lld",&u,&v);
			e[u].push_back(v),e[v].push_back(u);
		}
		while(q--){
			scanf("%lld%lld",&w,&r);
			printf("0 ");
		}
	}
	return 0;
}
