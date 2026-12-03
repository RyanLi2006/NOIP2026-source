#include<iostream>
long long gcd(long long x,long long y){
	if(y==0)return x;
	else return gcd(y,x%y);
}
long long solve(long long a,long long b,long long x){
	if(b%x){
		long long newb=(b/x+1)*x;
		long long newa=a-b+newb;
		return newa*newb/gcd(newa,newb);
	}
	else return a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	std::cin>>c>>t;
	while(t--){
		long long a,b;
		std::cin>>a>>b;
		if(a<b){
			int t=a;
			a=b;
			b=t;
		}
		long long x=a-b;
		if(x==0){
			std::cout<<a<<"\n";
			continue;
		}
		long long ans=1e18+1;
		for(long long i=1;i*i<=x;i++){
			if(x%i)continue;
			ans=std::min(ans,solve(a,b,i));
			ans=std::min(ans,solve(a,b,x/i));
		}
		std::cout<<ans<<"\n";
	}
} 
