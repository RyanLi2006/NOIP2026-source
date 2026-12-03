#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
ll read(){
	ll ans=0,w=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-'){
			w=-w;
		}
		s=getchar();
	}
	while(isdigit(s)){
		ans=(ans<<3LL)+(ans<<1LL)+(s^48);
		s=getchar();
	}
	return ans*w;
}

const ll inf=1e18;
ll a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c=read(),t=read();
	while(t--){
		ll a=read(),b=read();
		if(a>b){
			swap(a,b);
		}
		ll m=b%a;
		if(m==0){
			printf("%lld\n",b);
			continue;
		}
		ll c=a/(b-a)+(a%(b-a)!=0);
		ll ad=c*(b-a)-a;
		if(a%(b-a)!=0){
			c++;
		}
		ll A=a+ad,B=b+ad;
		ll ret1=A*B/__gcd(A,B),ret2=inf;
		
		ll z=b-a;
		for(ll i=1;i*i<=z;i++){
			if(z%i!=0){
				continue;
			}
			if(i>=a){
				ret2=min(ret2,i-a+b);
			}
			if(z/i>=a){
				ret2=min(ret2,z/i-a+b);
			}
		}
		printf("%lld\n",min(ret1,ret2));
	}
	
	return 0;
} 
