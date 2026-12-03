#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll M=1e18;
ll read(){
	ll f=1,sum=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum*=10;
		sum+=(c-'0');
		c=getchar();
	}
	return sum*f;
}
ll t,c,a,b; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	t=read();
	if(c<=15){
		while(t--){
			a=read();
			b=read();
			ll ans=M,tmp=abs(a-b);
			for(int i=0;i<=tmp;i++){
				ll A=a+i,B=b+i;
				ll TMP=(long long)A*B/__gcd(A,B);
				ans=min(ans,TMP);
			}
			printf("%lld\n",ans);
		}
	}
	else{
		while(t--){
			a=read();
			b=read();
			ll C=abs(2*min(a,b)-max(a,b)),d=abs(a-b),ans=M;
			while(C>0){
				ll A=a+C,B=b+C;
				ll TMP=(long long)A*B/__gcd(A,B);
				ans=min(ans,TMP);
				C-=d;
			}
			C=abs(C);
			ll A=a+C,B=b+C;
			ll TMP=(long long)A*B/__gcd(A,B);
			ans=min(ans,TMP);
			printf("%lld\n",ans);
		}
	}
	return 0;
} 
