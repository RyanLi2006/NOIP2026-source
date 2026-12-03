#include<bits/stdc++.h>
using namespace std;
long long ccc,n,a,b,c,d,e,ss;
__int128 ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ccc>>n;
	while(n--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		c=a-b;
		d=(a+(c-(a%c))%c)/c;
		e=(b+(c-(b%c))%c)/c;
		ans=(__int128)d*e*c;
		for(long long i=1;i<=min(c,(long long )1000000);i++){
			if(c%i==0){
				d=(a+(i-(a%i))%i)/i;
				e=(b+(i-(b%i))%i)/i;
				ans=min(ans,(__int128)d*e*i);
			}
		}
		
		printf("%lld\n",(long long)ans);
	}
	return 0;
}
