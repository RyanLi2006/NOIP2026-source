#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int solve(){
	scanf("%lld%lld",&a,&b);
	if(a==b)return a;
	if(a<b)swap(a,b);
	int y=a-b,x,ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=y;i++){
		x=((b+i-1)/i)*i-b;
		ans=min(ans,(b+x)*(b+x+y)/__gcd(b+x,y));
		x=((b+(y/i)-1)/(y/i))*(y/i)-b;
		ans=min(ans,(b+x)*(b+x+y)/__gcd(b+x,y));
	}
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		printf("%lld\n",solve());
	}
}
