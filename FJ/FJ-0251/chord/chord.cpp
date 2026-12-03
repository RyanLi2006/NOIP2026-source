#include<cstdio>
#include<iostream>
using namespace std;
typedef long long ll;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld %lld",&a,&b);
		if(a>b)swap(a,b);//保证a<=b 
		if(b%a==0){//相等或者已经是倍数 
			printf("%lld\n",b);
		}
		else if(b-a==1){//永远互质 
			printf("%lld\n",a*b);
		}
		else{
			ll d=b-a,s=0;
			if(d>=a){
				for(int i=1;i<=d/a;i++){
					if(d/i<a)break;
					if(d%i==0)s=i;
				}
				printf("%lld\n",d*(s+1)/s);
			}
			else{
				while(d*s<a){
					s++;
				}
				printf("%lld\n",d*s*(s+1));
			}
		}
	}
	return 0;
}
