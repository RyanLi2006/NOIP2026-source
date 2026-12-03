#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll maxn=5e5+30;
ll c,t,n,q,y,r;
ll a[maxn],b[maxn],sur[maxn];
struct line{
	ll u,v;
};
vector<ll> to[maxn];
ll pre[maxn];
void dfs(ll tim,ll cur){
	
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld %lld",&a[i],&b[i]);
		for(int i=1;i<n;i++){
			ll u,v;
			scanf("%lld %lld",&u,&v);
			to[u].emplace_back(v);
			to[v].emplace_back(u);
		}
		if(c<=2){
		}
		if(15<=c&&c<=16){
			
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
