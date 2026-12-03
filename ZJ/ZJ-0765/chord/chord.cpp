#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve(){
	int a,b;
	scanf("%lld%lld",&a,&b);
	if(a>b)swap(a,b);
	int g=__gcd(a,b);
	int ans=a*b/g;
	if(a%g==b%g&&a!=b){
		int aa=a+b-a-a%(b-a);
		int bb=b+b-a-a%(b-a);
		ans=min(ans,aa*bb/__gcd(aa,bb));
	}
	if(b<=2*(b-a)){
		ans=min(ans,2*(b-a));
	}
	for(int i=2;i<=b;i++){
		if((i-1)*b<=i*(b-a)){
			if((b-a)%(i-1)==0)ans=min(ans,(b-a)/(i-1)*i);
		}
		else break;
	}
	printf("%lld\n",ans);
	return;
}
auto main()->signed{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,_;
	scanf("%lld%lld",&c,&_);
	while(_--)solve();
	return 0;
}