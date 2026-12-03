#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _;
	scanf("%d%d",&_,&_);
	while(_--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a%b==0||b%a==0){
			printf("%lld\n",max(a,b));
			continue;
		}
		if(a>b)swap(a,b);
		ll ans=a/__gcd(a,b)*b,c=b-a;
		for(int i=1;i*i<=c;i++){
			if(c%i)continue;
			ll tmpa=(a+i-1)/i*i,tmpb=(b+i-1)/i*i;
			ans=min(ans,tmpa/__gcd(tmpa,tmpb)*tmpb);
			if(i*i==c)continue;
			ll d=c/i;
			tmpa=(a+d-1)/d*d,tmpb=(b+d-1)/d*d;
			ans=min(ans,tmpa/__gcd(tmpa,tmpb)*tmpb);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
