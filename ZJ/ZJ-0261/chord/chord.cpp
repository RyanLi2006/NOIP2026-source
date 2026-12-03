#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,_,T,p[114514],len,h[114514],sz;
bool check(ll x){
	if(x==1) return 0;
	for(int i=2;i*i<=x;i++){
		if(!(x%i)) return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	for(int i=2;i<=100000;i++){
//		if(!p[i]){
//			prime[++len]=i;
//			for(int j=i*i;j<=100000;j+=i){
//				p[j]=1;
//			}	
//		}
//	}
	scanf("%lld%lld",&_,&T);
	while(T--){
		sz=0;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		ll c=b-a;
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(c==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(a>=c){
			ll x=(a+c-1)/c*c;
			ll ch=x-a;
			a+=ch,b+=ch;
			printf("%lld\n",a*b/__gcd(a,b));
		}
		else{
			if(check(c)){
				ll ch=c-a;
				a+=ch,b+=ch;
				printf("%lld\n",a*b/__gcd(a,b));
				continue;
			}
			ll ch=c;
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					h[++sz]=i;
					if(c/i!=i) h[++sz]=c/i;
				}
			}
			sort(h+1,h+sz+1);
			for(int i=1;i<=sz;i++){
				if(h[i]>=a){
					ch=h[i];
					break;
				}
			}
			ch-=a,a+=ch,b+=ch;
			printf("%lld\n",a*b/__gcd(a,b));
		}
	}
	return 0;
}

