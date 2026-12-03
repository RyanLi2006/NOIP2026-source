#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,k,a,b,A,B;
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		int ans=9e18;
		if(a==b) ans=a;
		else{
			n=b-a;
			for(int i=1;i*i<=n;i++)
				if(n%i==0){
					k=i;
					A=(a+k-1)/k*k;
					B=A-a+b;
					ans=min(ans,lcm(A,B));
					k=n/i;
					A=(a+k-1)/k*k;
					B=A-a+b;
					ans=min(ans,lcm(A,B));
				}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
