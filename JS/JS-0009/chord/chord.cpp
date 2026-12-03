#include <bits/stdc++.h>
#define int long long
using namespace std;
int op,t;
int a,b;
int calc(int a,int b,int g){
	int da=(g-a%g)%g;
	a+=da;b+=da;
	return a*b/__gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		int d=b-a;
		int ans=a*b;
		if(d==0){
			printf("%lld\n",a);
			continue;
		}
		for(int i=1;i*i<=d;++i){
			if(d%i==0){
				ans=min(ans,calc(a,b,i));
				ans=min(ans,calc(a,b,d/i));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}