#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
int gcd(int k,int l){
	if(l==0) return k;
	return gcd(l,k%l);
}
int lcm(int k,int l){
	return k*l/gcd(k,l);
}
int isprime(int k){
	for(int i=2;i*i<=k;i++){
		if(k%i==0) return 0;
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		int det=b-a;
		if(det==1){
			printf("%lld\n",b*a);
			continue;
		}
		if(det==0){
			printf("%lld\n",a);
			continue;
		}
		if(b-a<=10000){
			ans=0x3f3f3f3f3f3f3f3f;
		int cnt=0;
		while(cnt<det){
			ans=min(ans,lcm(a,b));
			a++,b++;
			cnt++;
			
		}
		printf("%lld\n",ans);
		continue;
		}
		if(isprime(det)){
			printf("%lld\n",2*b-2*a);
			continue;
		}
		if(a==1){
			printf("%lld\n",b);
			continue;
		}
		if(det<=a){
				a+=det-1; 
				b+=det-1;
				printf("%lld\n",lcm(a,b));
			continue;
		}
		int f=0;
		for(int i=2;i<=det;i++){
			if(isprime(i)&&(det%i==0)){
				while(det%i==0){
					det/=i;
					if(det<a){
						det*=i;
						f=1;
						break;
					}
					
				}
			}if(f) break;
		}
		a=det-a;
		b+=a; 
		printf("%lld\n",b);
	}
	return 0;
} /*
900000001 999999991
199999980
*/
