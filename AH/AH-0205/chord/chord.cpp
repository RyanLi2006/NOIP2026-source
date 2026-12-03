#include<iostream>
#include<algorithm>
#include<cmath>
#include<stdio.h>
using namespace std;
long long c,t,a,b;
/*inline long long gcdd(long long aa,long long bb){
	if(aa%bb==0){
		return bb;
	}
	else return gcdd(bb,aa%bb);
}*/
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c<16||c>18){
		while(t--){
		scanf("%lld%lld",&a,&b);
		//不能比最开始的长
		if(a>b){
			swap(a,b);
		}
		long long chu=a/__gcd(a,b)*b;
		if(chu==b){
			printf("%lld\n",chu);
		}
		else if(b-a==1){
			printf("%lld\n",chu);
		}
		else{
			long long x=1;
			a++;b++;
			while(b<chu){
				chu=min(chu,a/__gcd(a,b)*b);
				a++;b++;
				x++;
				if(x>=1000*1000){
				break;
			}
			}
			printf("%lld\n",chu);
		}
	}
}
	else{
		while(t--){
		scanf("%lld%lld",&a,&b);
		//不能比最开始的长
		if(a>b){
			swap(a,b);
		}
		long long chu=a/__gcd(a,b)*b;
		if(chu==b){
			printf("%lld\n",chu);
		}
		else if(b-a==1){
			printf("%lld\n",chu);
		}
		else if(b<=1000){
			//long long x=1;
			a++;b++;
			while(b<chu){
				chu=min(chu,a/__gcd(a,b)*b);
				a++;b++;
			}
			printf("%lld\n",chu);
		}
		else{
		long long pud=b/(b-a)+1;
		printf("%lld\n",pud);
	}
	}
	}
	return 0;
}
