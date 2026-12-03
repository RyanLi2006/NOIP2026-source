#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
ll a,b,d,p,tmp;

//ll gcd(ll a,ll b){
//	if(b == 0) return a;
//	return gcd(b,a % b);
//}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a > b){tmp = a;a = b;b = tmp;}
		d = b - a;
		if(b % a == 0) printf("%lld\n",b);
		else if(a % d == 0){
			printf("%lld\n",a/d*b);
		}else{
			if(a > d){
				p = a/d+1;
				p *= d;
				printf("%lld\n",p/d*(p+d));
			}else{
				p = 1;
				for(int i = 2 ; i * i <= d ; i++){
					if(a * i > d) break;
					if(d % i != 0) continue;
					p = i;
				}
				p = d/p;
				printf("%lld\n",d+p);
			}
		}
	}
	
	return 0;
}
