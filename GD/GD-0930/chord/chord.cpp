#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+5;
ll a[N];
ll gcd(ll a,ll b){
	while(b>0){
		ll tmp=b;
		b=a%b;
		a=tmp;
	}
	return a;
}
ll Min(ll n,ll x){
	ll res=1,Max=0;
	ll top=0;
	for(ll i=2;i*i<=n;i++){
		if(n%i==0){
			a[++top]=i;
			a[++top]=n/i;
		}
	}
	sort(a+1,a+1+top);
	for(ll i=1;i<=top;i++){
		if(a[i]>=x){
			res=a[i];
			break;
		}
	}
	return res;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T; scanf("%d%d",&c,&T);
	while(T--){
		ll a,b; scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
		}else if(a%b==0){
			printf("%lld\n",a);
		}else if(b%a==0){
			printf("%lld\n",b);
		}else if(abs(a-b)==1){
			printf("%lld\n",a*b);
		}else{
			if(a>b) swap(a,b);
			ll num=gcd(b,a);
			if(num!=1){
				if((b+num)%(a+num)==0){
					printf("%lld\n",b+num);
				}else{
					printf("%lld\n",a/num*b);
				}
			}else{
				ll cha=b-a;
				ll ad=cha-a%cha;
				num=Min(cha,a);
				if(num>=a){
					ad=num-a;
				}
				b+=ad;
				printf("%lld\n",b);
			}
		}
	}
	
	
	return 0;
}
