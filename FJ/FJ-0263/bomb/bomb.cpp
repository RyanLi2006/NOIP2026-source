#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll const N=4e5+5;
ll op,t;
ll n,q;
ll a[N],b[N],u[N],v[N];
ll w,r;
ll ans;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
		for(int i=1;i<n;i++) scanf("%lld%lld",&u[i],&v[i]);
		sort(a+1,a+n+1);
		while(q--){
			scanf("%lld%lld",&w,&r);
			if(w>=n) printf("%lld ",0);
			else{
				ans=0;
				for(int i=1;i<=n-w;i++){
					ans+=a[i];
				}
				printf("%lld ",ans);
			}
		}
		printf("\n");
	}
	return 0;
}
// 2026-11-28 12:23		0.0 o.o 
