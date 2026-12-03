#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL gcd(LL a,LL b){
	return b?gcd(b,a%b):a;
}
LL lcm(LL a,LL b){
	return a/gcd(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	LL a,b,m,ans,p,ta,tb,i;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		m=abs(a-b),ans=lcm(a,b);
		if(c>=16&&c<=18){
			p=min(a,b)/m+1;
			ta=m*p;
			tb=m*p-min(a,b)+max(a,b);
			printf("%lld\n",min(lcm(a,b),lcm(ta,tb)));
			continue;
		}
		for(i=1;i<m;i++){
			ans=min(ans,lcm(a+i,b+i));
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
