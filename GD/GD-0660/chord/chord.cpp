#include<bits/stdc++.h>
#define int long long
using namespace std;
int lcm(int x,int y){
	return x/__gcd(x,y)*y;
}
void solve(){
	int a,b;
	scanf("%lld%lld",&a,&b);
	int mi=min(a,b),ma=max(a,b);
	a=mi,b=ma;
	if(a==b){
		printf("%lld\n",a);
		return ;
	}
	if(b-a==1){
		printf("%lld\n",a*b);
		return ;
	}
	if(a==1){
		printf("%lld\n",b);
		return ;
	}
	int cha=b-a,sq=sqrt(cha);
	if(cha<a){
		if(a%cha==0){
			printf("%lld\n",lcm(a,b));
			return ;
		}
		int t=a/cha;
		cha=(t+1)*cha;
	}else{
		for(int i=sq;i>=2;i--){
			while(cha%i==0 && cha/i>=a){
				cha/=i;
			}
		}
	}
	printf("%lld\n",lcm(cha,abs(cha-a)+b));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--) solve();
}
