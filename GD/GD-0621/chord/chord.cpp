#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long a,long long b){
	if(!b)return a;
	return gcd(b,a%b);
}
bool check(long long k,long long bei){
	if((a+k)>bei*(b+k)){
		return true;
	}
	return false;
}
int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(long long i=1;i<=t;i++){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		if(a%b==0){
			printf("%lld\n",a);	
			continue;
		}
		long long maxn=a*b/gcd(a,b);
		
		long long delta=a-b;
		if(delta>b){
			if(delta/b>200){
				long long r=delta-b;
			a+=r,b+=r;
			printf("%lld\n",a/gcd(a,b)*b);
			}else{
				long long bei=a/b,r,l;
				for(long long j=bei;j>=1;j--){
			
					
					l=0,r=a*b;
					while(l+1<r){
						long long mid=l+r>>1;
						if(check(mid,j))l=mid;
						else r=mid;
					}	
					if((a+r)%(b+r)==0)break;
				
					}
				printf("%lld\n",(a+r)/gcd(a+r,b+r)*(b+r));
			}
		}else{
			long long bl=b/delta;
		long long r=(bl+1)*(delta)-b;
		printf("%lld",(a+r)/gcd(a+r,b+r)*(b+r));
		}
}

	return 0;
}

