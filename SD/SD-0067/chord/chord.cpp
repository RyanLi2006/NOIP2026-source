#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int inf=0x3f3f3f3f;
ll GCD(ll x,ll y){
	if(x%y==0)return y;
	return GCD(y,x%y);
}
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ll x,y;
		scanf("%lld%lld",&x,&y);
	//	printf("%lld %lld ",x,y);
		if(x==y){
			printf("%lld\n",x);
			continue;
		}
		if(x>y)swap(x,y);
		ll k=y-x,b;
		b=(x+k-1)/k;
		printf("%lld\n",k*b*(b+1));
		//printf("%lld\n",ans2);
	}
	return 0;
}

