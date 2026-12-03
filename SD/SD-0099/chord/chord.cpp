#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
	long long r=x%y;
	while(r!=0){
		x=y;
		y=r;
		r=x%y;
	}
	return y;
}
long long check(long long y,long long a,long long b){
	long long aa=(a+(y-1))/y*y,bb=(b+(y-1))/y*y;
	return aa*bb/gcd(aa,bb);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long C,T,cnt=0;
	scanf("%lld%lld",&C,&T);
	while(T--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b){
			swap(a,b);
		}
		long long cha=a-b;
		if(cha==1){
			printf("%lld\n",a*b);
		}
		else if(a==b){
			printf("%lld\n",a);
		}
		else{
			if(a<=1000&&b<=1000&&cnt<=1000000){
				long long maxx=a*b/gcd(a,b),ansofx=0,ans=a*b/gcd(a,b);
				for(long long x=1;x<=maxx;x++){
					if(a+x>ans){
						break;
					}
					long long g=gcd(a+x,b+x);
					if((a+x)*(b+x)/g<ans){
						ans=(a+x)*(b+x)/g;
						ansofx=x;
					}
					cnt++;
				}
				printf("%lld\n",ans);
			}
			else{
				long long ans=a*b/gcd(a,b);
				for(long long i=1;i*i<=cha;i++){
					if(!(cha%i)){
						long long ii=cha/i;
						ans=min(ans,check(i,a,b));
						if(ii!=i){
							ans=min(ans,check(ii,a,b));
						}
					}
				}
				printf("%lld\n",ans);
			}
		}
	}
	return 0;
} 
