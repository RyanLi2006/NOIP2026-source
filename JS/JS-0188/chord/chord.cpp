#include <bits/stdc++.h>
using namespace std;
const long long LOF=0x3f3f3f3f3f3f3f3f;
int C,T;
long long a,b,c;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		c=a-b;
		long long ans=LOF;
		for(long long i=1;i*i<=c;i++){
			if(c/i*i==c){
				long long d=b/i*i;
				if(d<b)d+=i;
				//printf("%lld %lld %lld\n",i,d,d+c);
				ans=min(ans,d/i*(d+c));
				if(c/i!=i){
					long long j=c/i;
					d=b/j*j;
					if(d<b)d+=j;
					//printf("%lld %lld %lld\n",j,d,d+c);
					ans=min(ans,d/j*(d+c));
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
