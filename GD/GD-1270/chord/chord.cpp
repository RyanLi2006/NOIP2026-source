#include<bits/stdc++.h>
#define work(x) upd((b+(x)-1)/(x)*(x))
using namespace std;long long a,b,ans;
void upd(long long x){ans=min(ans,1ll*x*(a-b+x)/__gcd(x,a-b));}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(scanf("%*d%*d");~scanf("%lld%lld",&a,&b);){
		if(a<b) swap(a,b);ans=a*b/__gcd(a,b);
		for(long long i=1,x=a-b;i*i<=x;i++)
			if(!(x%i)) work(i),work(x/i);
		printf("%lld\n",ans);
	}
	return 0;
}