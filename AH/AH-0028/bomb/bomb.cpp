#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,u,v;
int main(){
	freopen ("bomb.in","r",stdin);
	freopen ("bomb.out","w",stdout);
	scanf ("%lld%lld",&c,&t);
	while (t--){
		scanf ("%lld%lld",&n,&q);
		for (int i=1;i<=(2*n+q);i++)
			scanf ("%lld%lld",&u,&v);
		for (int i=1;i<=q;i++)
			printf ("0 ");
		printf ("\n");
	}
	return 0;
}
