#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		int ans=a*b/__gcd(a,b),t=a-b;
		for(int i=1;i<=sqrt(t);i++){
			if(t%i!=0)continue;
			int x=i,da=0,db=0;
			da=a%x,db=b%x;
			if(da==db){
				int j=x-da;
				ans=min(ans,(a+j)*(b+j)/__gcd(a+j,b+j)); 
			}
			if(i*i!=t){
				x=t/i;
				da=a%x,db=b%x;
				if(da==db){
					int j=x-da;
					ans=min(ans,(a+j)*(b+j)/__gcd(a+j,b+j)); 
				}
			}
		}
		printf("%lld\n",ans);
	} 
	return 0;
}
