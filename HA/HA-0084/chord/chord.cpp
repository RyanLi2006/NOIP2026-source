#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
ll gcd(ll a,ll b){
	return min(a,b)==0?max(a,b):gcd(max(a,b)-min(a,b),min(a,b));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b){
			ll f=b;
			b=a;
			a=f;
		}
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		if(c<10||c>=19){
			ll d=a-b;
			if(d<b){
				ll mi=gcd(a,b);
				ll x=a/mi,y=b/mi;
				printf("%lld\n",mi*x*y);
			}
			else if(d>=b){
				while(d%b!=0)b++,a++;
				printf("%lld\n",a);
			}
		}
		if(c>=10&&c<=12){
			printf("%lld\n",a*b);
			continue;
		}
		if(c>=13&&c<=15){
			ll d=a-b;
			if(d<b){
				//求最小公倍数 
				ll mi=gcd(a,b);
				ll x=a/mi,y=b/mi;
				printf("%lld\n",mi*x*y);
			}else{
				while(d%b!=0)b++,a++;
				printf("%lld\n",a);
			}
		}
		if(c>=16&&c<=18){
			ll d=a-b;
			if(d<b){
				ll mi=gcd(a,b);
				ll x=a/mi,y=b/mi;
				printf("%lld\n",mi*x*y);
			}else{
				printf("%lld\n",a-(d-b));
			}
		}
	}
	return 0;
}
