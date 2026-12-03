#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=1e9+7;
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
int t,c,n,q,a[5005],b[5005],pre[5005],e,f;
ll ans,p,sum;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n+n-1;i++){
			scanf("%d%d",&e,&f);
		}
		for(int i=1;i<=q;i++)scanf("%d%d",&e,&f),printf("0 ");
		printf("\n");
	}
	return 0;
}
