#include<bits/stdc++.h>
using namespace std;
int cs,t;
long long a,b,c,d,as;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cs>>t;
	while(t--){
		scanf("%lld%lld",&a,&b);
		as=1e18;
		if (a>b) swap(a,b);
		if (a==b){
			printf("%lld\n",a);
			continue;
		}
		if (a<=b/2){
			c=b-a;
			for (int i=1;i<=sqrt(c);i++){
				if (c%i==0){
					if (c/i>=a){
						as=min(as,b+c/i-a);
					}
					if (i>=a){
						as=min(as,b+i-a);
					}
				}
			}
			printf("%lld\n",as);
		}
		else{
			c=b-a;
			d=a%c;
			if (d!=0){
				a+=c-d;
				b+=c-d;
			}
			printf("%lld\n",a*b/c);
		}
	}
	return 0;
}
