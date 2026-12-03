#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,x,d;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%*d %d",&t);
	while(t--){
		scanf("%d %d",&a,&b);
		ans = 2000000000000000000ll;
		d = abs(a - b);
		if(d == 0){
			printf("%d\n",b);
			continue;
		}
		for(int i = 1; i * i <= d; i ++){
			if(d % i == 0){
				x = (i - a % i) % i;
				ans = min(ans,1ll * (a + x) * (b + x) / i);
				if(i * i != d){
					int j = d / i;
					x = (j - a % j) % j;
					ans = min(ans,1ll * (a + x) * (b + x) / j);
				}
			}
		}
		printf("%lld\n",ans);
	}
}
