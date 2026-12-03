#include<bits/stdc++.h>
using namespace std;
int t,c,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b);
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		long long ans=1ll*a/__gcd(a,b)*b;
		int n=a-b;
		for(long long i=1;i*i<=n;i++){
			if(n%i==0){
				int x=(i-b%i)%i;
				ans=min(ans,1ll*(a+x)/i*(b+x));
				int j=n/i;
				x=(j-b%j)%j;
				ans=min(ans,1ll*(a+x)/j*(b+x));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
lcm(a+x,b+x)=(a+x)(b+x)/gcd(min(a,b)+x,|a-b|)
min(a,b)+x=k|a-b|
min(a,b)+x==0 mod i
*/ 
