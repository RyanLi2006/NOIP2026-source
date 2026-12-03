#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,w,r,u,v;
struct ind{
	long long a,b;
}a[100010];
vector<long long> tt[100010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a[i].a,&a[i].b);
		}
		for(int j=1;j<=n;j++){
			cin>>u>>v;
			tt[u].push_back(v);
			tt[v].push_back(u);
		}
		for(int j=1;j<=n;j++){
			cin>>w>>r;
			cout<<(w+r)/2;
		}
	}
	return 0;
} 
