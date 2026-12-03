#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
	if(x<y) swap(x,y);
	while(y>0){
		long long z=y;
		y=x%y;
		x=z;
	}
	return x;
}
long long c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(long long l=1;l<=t;l++){
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		if(a==b||a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		long long n=a*b/gcd(a,b);
		if(a>2*b&&2*a-2*b<=n){
			long long m=a-b,k=2,ans=2*a-2*b;
			while(a>k*b){
				if(m%(k-1)==0&&m>b*(k-1)){
					ans=min(ans,m*k/(k-1));
				}
				k++;
			}
			cout<<ans<<"\n";
		}
		else{
			long long ans=n;
			for(long long i=1;i<=n-a;i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
