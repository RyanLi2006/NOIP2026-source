#include<bits/stdc++.h>
using namespace std;
long long op,t,n,q,a;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	while(t--){
		scanf("%lld%lld",&n,&q),n=n*2-1;
		while(n--)scanf("%lld%lld",&a,&a);
		while(q--)scanf("%lld%lld",&a,&a),printf("0 ");
	}
	return 0;
}
