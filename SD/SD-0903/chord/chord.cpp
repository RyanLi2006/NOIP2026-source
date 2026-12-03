#include<bits/stdc++.h>
using namespace std;
long long t,n,a,b,ans;
long long gcd(long long x,long long y){
	if(y>x)swap(x,y);
	long long p=x;
	if(x-1==y){
		return x*y;
	}
	while(true){
		if(p%y==0){
			break;
		}else if(p>x*y){
			break;
		}
		p+=x;
	}
	return p;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&t,&n);
	if(t<=9){
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a,&b);ans=a*b;
			for(int j=0;j<=max(a,b);j++){
				ans=min(ans,gcd(a+j,b+j));
			}
		printf("%lld\n",ans);
		}
	}else if(t<=12){
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a,&b);
			printf("%lld\n",a*b);
		}
	}else if(t<=15){
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a,&b);ans=a*b;
			for(int j=0;j<=10000;j++){
				ans=min(ans,gcd(a+j,b+j));
			}
			printf("%lld\n",ans);
		}
	}else if(t<=18){
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a,&b);
			printf("%lld\n",2*(max(a,b)-min(a,b)));
		}
	}else{
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a,&b);ans=a*b;
			for(int j=0;j<=min(a,b);j++){
				ans=min(ans,gcd(a+j,b+j));
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
} 
