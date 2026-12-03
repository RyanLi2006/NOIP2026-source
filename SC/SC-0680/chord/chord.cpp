#include<bits/stdc++.h>
using namespace std;
long long work(long long la,long long lb){
	long long g=__gcd(la,lb),ans=1;
	while(g!=1){
		ans*=g,la/=g,lb/=g;
		g=__gcd(la,lb);
	}
	ans*=(la*lb);
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0) printf("%lld\n",b);
		else{
			long long t=b-a;
			long long sq=sqrt(t),pur=t;
			for(long long i=1;i<=sq;i++){
				if(t%i==0){
					long long j=t/i;
					if(i>=a&&i<pur) pur=i;
					if(j>=a&&j<pur) pur=j;
				}
			}
			long long add=pur-a%pur;
			long long la=a+add,lb=b+add;
			printf("%lld\n",min(work(la,lb),work(a,b)));
		}
	}
	return 0;
}