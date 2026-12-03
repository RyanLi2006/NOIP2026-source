#include<bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
int c,T;
long long gcd(long long x,long long y){
	if(!y){
		return x;
	}
	return gcd(y,x%y);
}
inline long long lcm(long long x,long long y){
	return x*y/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		long long x,y,z,ans;
		scanf("%lld%lld",&x,&y);
		z=abs(y-x);
		ans=lcm(x,y);
		for(long long i=1;i*i<=z;i++){
			if(!(z%i)){
				long long a=i,b=z/i;
//				printf("%lld %lld\n",a,b);
				ans=min(ans,min(lcm(x+a-x%a,y+a-y%a),lcm(x+b-x%b,y+b-y%b)));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
