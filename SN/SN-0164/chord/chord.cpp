//SN-0164 郝天哲 铜川市耀州区耀州中学 
#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
bool P(int n){
	if(n<2) return 0;
	for(int i=2;i<=sqrt(n);i++)
		if(!(n%i)) return 0;
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b){ printf("%lld\n",a);continue; }
		if(b-a==1){ printf("%lld\n",a*b);continue; }
		if(P(b-a)){ printf("%lld\n",2*(b-a));continue; }
		for(int i=0;;i++)
			if((b+i)%(a+i)==0){
				printf("%lld\n",b+i);
				break;
			}
	}
	return 0;
}
