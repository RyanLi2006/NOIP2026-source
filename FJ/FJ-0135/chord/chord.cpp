//8:42
// yi jiu miao T1£¬youjihuima? 
#include <bits/stdc++.h>
using namespace std;
int a,b,c,t;
const long long inf = 2.0120712e18;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b);
		if(a < b) swap(a,b);
		int d = a - b;
		if(d == 0){
			printf("%d\n",a);
			continue;
		}
		long long ans = inf;
		for(int i = 1;(long long)i * i <= d;i++){
			if(d % i) continue;
			if(!(a % i)){
				ans = min(ans,(long long)a * b / i);
			}
			else{
				int z = i - a % i;
				ans = min(ans,(long long)(a + z) * (b + z) / i);
			}
			if((long long)i * i != d){
				int j = d / i;
				if(!(a % j)){
					ans = min(ans,(long long)a * b / j);
				}
				else{
					int z = j - a % j;
					ans = min(ans,(long long)(a + z) * (b + z) / j);
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
