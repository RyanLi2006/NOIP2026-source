#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
bool check(long long x){
	if((b-a*x)%(x-1)==0) return 1;
	return 0;
}
long long gcd(long long x,long long y){
	return y?gcd(y,x%y):x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(b==a){
			printf("%lld\n",a);
		}else if(b-a==1){
			printf("%lld\n",a*b);
		}else if(a==1){
			printf("%lld\n",b);
		}else{
			if(b%a==0){
				printf("%lld\n",b);
			}else if(b-a<a){
				long long k=a/(b-a);
				long long x=(b-a)*(k+1)-a;
				long long ans=(a+x)/gcd(b+x,a+x)*(b+x);
				ans=min(ans,a/gcd(b,a)*b);
				printf("%lld\n",ans);
			}else{
				long long r=b/a;
				for(;r>=2;r--){
					if(check(r)) break;
				}
				printf("%lld\n",b+(b-a*r)/(r-1)); 
			}
		}
	} 
	return 0;
} 
