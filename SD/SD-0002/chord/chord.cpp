#include<bits/stdc++.h>
using namespace std;
int a,b;
//minimize (a+x)(b+x)/d qizhong d|a+x,b+x
//²»·Áa<b
//d|b-a,
long long su(int d){
	int x=(d-a%d)%d;
	return 1ll*(a+x)*(b+x)/d;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int te,T;scanf("%d%d",&te,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a>b)swap(a,b);
		if(a==b){
			printf("%d\n",a);continue;
		}
		int c=b-a;
		long long ans=4e18;
		for(int d=1;d*d<=c;++d)if(c%d==0){
			ans=min(ans,su(d));
			ans=min(ans,su(c/d));
		}
		//O(sqrt(1e9)*100)
		printf("%lld\n",ans);
	}
	return 0;
}
