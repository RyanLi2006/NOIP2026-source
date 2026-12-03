#include<iostream>
#include<algorithm>
#include<cstring>
#define ll unsigned long long
using namespace std;
int op,T;
ll a,b;
void solve(){
	scanf("%lld%lld",&a,&b);
	if(a<b) swap(a,b);
	if(a%b==0){
		printf("%lld\n",a);
		return;
	}
	if(a-b==1){
		printf("%lld\n",a*b);
		return;
	}
	ll c=a-b;
	if(b>c){
		ll bei=(b-1)/c+1;
		ll neb=bei*c;
		ll cha=neb-b;
		a=a+cha;
		printf("%lld\n",a*neb/__gcd(a,neb));
	}
	else{
		ll bei=c/b,neb;
		for(;bei>=1;bei--){
			if(c%bei==0){
				neb=c/bei;
				break;
			}
		}
		ll cha=neb-b;
		a=a+cha;
		printf("%lld\n",a);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&op,&T);
	while(T--){
		solve();
	}
	return 0;
}
