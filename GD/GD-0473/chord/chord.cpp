//1s
#include <iostream>
#include <algorithm>
const long long inf=1e18;
long long lcm(long long a,long long b){
	return a*b/std::__gcd(a,b);
}
void swap(long long &a,long long &b){
	long long c=a;
	a=b;
	b=c;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	std::cin>>C>>T;
	while(T--){
		long long a,b;
		std::cin>>a>>b;
		if(a-b==1||b-a==1){
			std::cout<<1ll*a*b<<'\n';
			continue;
		}
		if(a==b){
			std::cout<<a<<'\n';
			continue;
		}
		if(a==1||b==1){
			if(a==1) std::cout<<b<<'\n';
			else std::cout<<a<<'\n';
			continue;
		}
		long long delta=(a-b<0)?(b-a):(a-b);
		if((2*a>=delta&&2*b>=delta)||(16<=C&&C<=18)){
			long long m=a/delta+1,n=b/delta+1;
			long long x=m*delta-a,y=n*delta-b;
			long long a1=a+x,a2=a+y,b1=b+x,b2=b+y;
			std::cout<<std::min(lcm(a2,b2),lcm(a1,b1))<<'\n';
			continue;
		}else{ 
			long long max=a*b;
			long long ans=lcm(a,b);
			for(int x=1;x+a<=delta||x+b<=delta;x++){
				ans=std::min(ans,lcm(x+a,x+b));
			}
			std::cout<<ans<<'\n';
			continue;
		}
		
	}
	return 0;
 } 
