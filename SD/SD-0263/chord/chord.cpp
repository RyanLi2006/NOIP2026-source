#include <iostream>
using namespace std;
long long c,t;
long long a,b;
long long gcd(long long a,long long b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b){
			long long tmp=a;
			a=b;
			b=tmp;
		}
		if(a==b){
			cout<<a<<"\n";
		}
		else if(a<=b-a){
			long long ans=1e13;
			for(long long i=1;i*i<=b-a;i++){
//				cerr<<i<<" "<<ans<<"\n";
				if((b-a)%i==0){
					if(i>=a) ans=min(ans,i);
					if((b-a)/i>=a) ans=min(ans,(b-a)/i);
				}
			}
			cout<<ans+(b-a)<<"\n";
		}
		else{
//			cerr<<"IN 2\n";
			long long k=a%(b-a);
			long long tmp=k==0?0:b-a-k;
			a+=tmp;
			b+=tmp;
			cout<<a*b/gcd(a,b)<<"\n";
		}
	}
	return 0;
}
