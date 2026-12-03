#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	long long a,b,mul,ans,maxa;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){printf("%lld\n",a);continue;}
		if(a>b) swap(a,b);
		mul=b-a,ans=LONG_LONG_MAX;
		maxa=((a%mul!=0)+a/mul)*mul;
		for(;a<=maxa;a++,b++) ans=min(ans,a/__gcd(a,b)*b);
		printf("%lld\n",ans);
	}
	return 0;
}
