#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);//a<b
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(b==a+1){
			printf("%lld\n",a*b);
			continue;
		}
		ll gap=b-a;
		if(a%gap==0&&b%gap==0){
			printf("%lld\n",a/__gcd(a,b)*b);
			continue;
		}
		ll c=a/gap;ll d=b/gap;
		ll aa=gap*(c+1);ll bb=gap*(d+1);
		ll ans=aa/__gcd(aa,bb)*bb;		
		for(ll i=2;i<=sqrt(gap);i++){
			if(gap%i==0){
				c=a/i;d=b/i;
				aa=i*(c+1);bb=i*(d+1);	
				ans=min(ans,aa/__gcd(aa,bb)*bb);
				
				c=a/(gap/i);d=b/(gap/i);
				aa=(gap/i)*(c+1);bb=(gap/i)*(d+1);	
				ans=min(ans,aa/__gcd(aa,bb)*bb);			
			}
		}
		printf("%lld\n",ans);
	}
	
	return 0;
}
