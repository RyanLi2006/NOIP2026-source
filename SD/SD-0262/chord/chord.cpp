// 100 pts (?)
#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x;
	scanf("%lld",&x);
	return x;
}
#define lcm ikunTLE
int lcm(int a,int b){
	return 1ll*a/__gcd(a,b)*b;
}
void solve(){
	int a=read(),b=read();
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	if(a>b)
		swap(a,b);
	if(a<=b-a){
		int sq=sqrtl(b-a),x=a*b;
		if(a<=sq){
			for(x=0;x+a<=sq;++x)
				if((b-a)%(a+x)==0)
					break;
		}
		int X=a*b;
		for(int t=sq;t>=1;--t)
			if((b-a)%t==0&&(b-a)/t-a>=0){
				X=(b-a)/t-a;
				break;
			}
		printf("%lld\n",min(lcm(a+X,b+X),lcm(a+x,b+x)));
	}
	else{
		int bs=(b-1)/(b-a),x=bs*(b-a)-a;
		printf("%lld\n",min(lcm(a,b),lcm(a+x,b+x)));
	}
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--)
		solve();
	return 0;
}
