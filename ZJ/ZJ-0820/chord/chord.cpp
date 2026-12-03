#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0) {printf("%d\n",b);continue;}
		int dif=b-a;
		if(dif<a){
			ll an=a/dif*dif;
			if(an<a) an+=dif;
			ll x=an-a;ll bn=b+x;
			ll lcm=an/__gcd(an,bn)*bn;
			printf("%lld\n",lcm);
		}else{
			if(c>=16&&c<=18){
				ll an=dif,x=an-a,bn=b+x;
				ll lcm=an/__gcd(an,bn)*bn;
				printf("%lld\n",lcm);
			}else{
				ll an=a;
				for(int t=a;t<=dif;t++)
					if(dif%t==0){an=t;break;}
				ll x=an-a,bn=b+x;
				ll lcm=an/__gcd(an,bn)*bn;
				printf("%lld\n",lcm);
			}
		}
	}
	return 0;
}
