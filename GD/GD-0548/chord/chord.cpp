#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b,x;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0){
			printf("%lld\n",b);
		}else{
			x=b-a;
			if(x>=a){
				ll mi=x;
				for(ll i=1;i*i<=x;i++){
					if(x%i==0){
						if(x/i>=a)mi=min(mi,x/i);
						if(i>=a) mi=min(mi,i);
					}
				}
				b+=mi-a;
				printf("%lld\n",b);
			}else{
				if(a%x==0){
					printf("%lld\n",(a*b)/x);
				}else{
					ll p=ceil((long double)a*1.0/x)*x;
					b+=p-a;
					a=p;
					printf("%lld\n",(a*b)/x);
				}
				
			}
		}
	}
	
}
