#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long g(long long a,long long b){
	if(a==0)return b;
	return g(b%a,a);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);//a<b
		long long w=b-a,ans=1e18+1e14;
		if(w==0){
			printf("%lld\n",a);
			continue;
		}if(a==1){
			printf("%lld\n",b);
			continue;
		}
		long long x=a/w*w+w;
		if(c>=16){
			if(w>1e5)printf("%lld\n",x/w*(x+w));
			else{
				for(long long i=a;i<=x;i++){
					ans=min(ans,i*(i+w)/g(i,i+w));
				}
				printf("%lld\n",ans);
			}
			continue;
		}
		for(long long i=a;i<=x;i++){
			ans=min(ans,i*(i+w)/g(i,i+w));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
