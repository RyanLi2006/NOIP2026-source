#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b; 
bool isprime(int x){
	if(x==1) return 0;
	for(int i=2;i*i<=x;i++)
	 if(!(x%i)) return 0;
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		int gd=__gcd(a,b);
		int ans=a*b/gd;
		if(!a%b||__gcd(a,b)==a-b||a==b){printf("%lld\n",ans);continue;}
		if(isprime(a-b)){
			if(a%(a-b)==0) printf("%lld\n",a*b/gd);
			else{
				int tmp=(b/(a-b)+1)*(a-b)-b;
				printf("%lld\n",min(a*b/gd,(a+tmp)*(b+tmp)/(a-b)));
			}
			continue;
		}
		for(int i=0;i<=a-b;i++) ans=min(ans,(a+i)*(b+i)/__gcd(a-b,b+i));	
		printf("%lld\n",ans);
	}
	return 0;
} 
