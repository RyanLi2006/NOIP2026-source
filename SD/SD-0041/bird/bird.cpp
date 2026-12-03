#include <bits/stdc++.h>
using namespace std;
const int maxn=6;
typedef long long ll;
constexpr ll mod=1e9+7;
int a[6],n;
set<array<int,6> > vc;
ll cnt;
array<int,6> A;
void dfs(int p){
	if(p==6){
		vc.insert(A);
		return ;
	}
	array<int,6> Y=A;
	for(int i=0;i<n;++i){
		for(int j=0;j<n;++j){
			for(int k=i;k<=j;++k){
				A=Y;
				for(int z=i;z<=j;++z)A[z]=k+1;
				dfs(p+1);
			}
		}
	}
}
ll p;
ll ksm(ll a,ll b){
	ll r=1ll;
	while(b){
		if(b&1)r=r*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return r;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%lld",&n,&p);
		for(int i=0;i<n;++i)scanf("%d",&a[i]);
		for(int i=0;i<6;++i)A[i]=0;
		for(int i=0;i<n;++i)A[i]=a[i];
		vc.clear();
		vc.insert(A);
		dfs(0);
		ll ans=0ll;
		for(auto u:vc){
			ll z=0;
			for(int i=0;i<n;++i){
				z+=u[i];
			}
			ans+=ksm(p,z);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
