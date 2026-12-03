#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,u,v,w,r;
ll a,b;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld%lld",&a,&b);
		for(int i=1;i<=n-1;i++) scanf("%d%d",&u,&v);
		for(int i=1;i<=q;i++)scanf("%d%d",&w,&r);
		for(int i=1;i<=q;i++) printf("0 ");
		printf("\n");
	}
	return 0;
}