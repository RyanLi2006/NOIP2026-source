#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(a>b) swap(a,b);
		long long x = b-a,ans = 1e18;
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		for(int j = 1;j*j<=x;j++) if(x%j==0){
			if(a<=j) ans = min(ans,(b+j-a));
			else{
				long long delta = (a+(j-1))/j*j-a;
				ans = min(ans,(a+delta)*(b+delta)/j);
			}
			if(j!=x/j){
				if(a<=x/j) ans = min(ans,b+x/j-a);
				else{
					long long delta = (a+(x/j-1))/(x/j)*(x/j)-a;
					ans = min(ans,(a+delta)*(b+delta)/(x/j));
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
