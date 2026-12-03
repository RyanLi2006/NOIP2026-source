#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b,x;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		if(a%b==0) printf("%lld\n",a);
		else{
			if(a-b<=b) x=(a-b)*((a-1)/(a-b))-b;
			else{
				if(16<=c&&c<=18) x=a-b*2;
				else{
					x=a-b*2;
					for(int i=1;i<=sqrtl(a-b);i++){
						if((a-b)%i==0){
							int x1=i,x2=(a-b)/i;
							if(x2-b>0) x=min(x,x2-b);
							if(x1-b>0){
								x=x1-b;
								break;
							}
						}
					}
				}
			}
			printf("%lld\n",(a+x)*(b+x)/__gcd(a+x,b+x));
		}
	}
	return 0;
}
