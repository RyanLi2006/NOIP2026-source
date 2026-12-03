#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,_;
	scanf("%lld %lld",&c,&_);
	if(c>=10&&c<=12){
		while(_--){
			int a,b;
			scanf("%lld %lld",&a,&b);
			printf("%lld\n",a*b);
		}
		return 0;
	}
	if(c>=16&&c<=18){
		while(_--){
			int a,b;
			scanf("%lld %lld",&a,&b);
			if(a>b) swap(a,b);
			int t=b-a;
			if(a%t!=0){
				int T=a;
				a=a/t*t+t;
				int add=a-T;
				b+=add;
			}
//			printf("%lld %lld\n",a,b);
			printf("%lld\n",a*b/__gcd(a,b));
		}
		return 0;
	}
	if(c<=9||(c>=13&&c<=15)){
		while(_--){
			int a,b;
			scanf("%lld %lld",&a,&b);
			if(a>b) swap(a,b);
			int mi=LLONG_MAX,t=b-a;
			for(int i=0; i<=t; i++){
				mi=min(mi,(a+i)*(b+i)/__gcd((a+i),(b+i)));
			}
			printf("%lld\n",mi);
		}
		return 0;
	}
	while(_--){
		int a,b;
		scanf("%lld %lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b){
			printf("%lld\n",a*b/__gcd(a,b));
			continue;
		}
		int t=b-a,mi=LLONG_MAX;
		for(int i=1; i*i<=t; i++){
			if(t%i==0){
				if(i>=a) mi=min(mi,i);
				if(t/i>=a) mi=min(mi,t/i);
			}
		}
//		cout<<mi<<endl;
		if(mi==LLONG_MAX){
//			mi++;
			int T=a;
			a=a/t*t;
			if(T%t!=0) a+=t;
			int add=a-T;
			b+=add;
		}else{
			int add=mi-a;
			a+=add;
			b+=add;
		}
		printf("%lld\n",a*b/__gcd(a,b));
	}
	return 0;
}
