#include<bits/stdc++.h>
using namespace std;
int c,t;
long long ans,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);ans=a*b/__gcd(a,b);
		long long x=a-b;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				long long ta=(a+i-1)/i*i,tb=(b+i-1)/i*i;
				long long r=ta*tb/__gcd(ta,tb);ans=min(ans,r);
				int j=x/i;
				ta=(a+j-1)/j*j,tb=(b+j-1)/j*j;
				r=ta*tb/__gcd(ta,tb);ans=min(ans,r);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}