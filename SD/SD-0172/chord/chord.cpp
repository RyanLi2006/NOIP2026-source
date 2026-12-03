#include <iostream>
#include <cstdio>
using namespace std;
int c,t;
long long a,b,gp,x,ans;
long long gcd(long long x,long long y){
	if(!y)return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		ans=a*b/gcd(a,b);
		gp=max(a,b)-min(a,b);
		for(int i=1;i*i<=gp;i++){
			if(gp%i==0){
				x=i-(a%i);
				ans=min(ans,((a+x)/i)*(b+x));
				if(i*i!=gp){
					x=(gp/i)-(a%(gp/i));
					ans=min(ans,((a+x)/(gp/i))*(b+x));
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
