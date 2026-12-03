#include<bits/stdc++.h>
using namespace std;
long long g(long long x,long long y){
	if(x%y==0) return y;
	return g(y,x%y);
}
int c,t;
long long a,b,ans=1e18;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		ans=a/g(a,b)*b;
		if(b==a){
			printf("%lld\n",a);
			continue;
		}
		if(b>a) swap(a,b);
		if(g(a,b)==b) {
			printf("%lld\n",a);
			continue;
		}
		for(long long i=1;i<=sqrt(a-b);i++){
			if((a-b)%i==0){
				long long x=i-a%i;
				ans=min(ans,(a+x)/g(a+x,b+x)*(b+x));
				x=(a-b)/i-a%((a-b)/i);
				ans=min(ans,(a+x)/g(a+x,b+x)*(b+x));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
