#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
int gcd(int x,int y){
	return y==0?x:gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int id,T; scanf("%d%d",&id,&T);
	while(T--){
		int a,b;
		scanf("%d%d",&a,&b);
		int c=abs(a-b);
		ll ans=1ll*a*b/(1ll*gcd(a,b));
		for(int i=1;1ll*i*i<=c;++i) if(c%i==0){
			int x=(i-a%i);
			if(x==i) x=0;
			ans=min(ans,1ll*(a+x)*(b+x)/(1ll*i));
			
			int j=c/i;
			x=(j-a%j);
			if(x==j) x=0;
			ans=min(ans,1ll*(a+x)*(b+x)/(1ll*j));
		}
		printf("%lld\n",ans);
	} 
	return 0;
}
