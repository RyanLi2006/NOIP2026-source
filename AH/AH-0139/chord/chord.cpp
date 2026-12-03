#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,k,s,ans=1e18;
long long gcd(long long x1,long long x2){
	if(x1%x2==0) return x2;
	return gcd(x2,x1%x2);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&a,&b);ans=1e18;
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		k=b-a;
		if(k==1){
			printf("%lld\n",a*b);
			continue;
		}
		s=a/k+1;ans=min(ans,a*b/gcd(a,b));long long pf=0;
		for(long long i=s*k;i>=a;i--){
			pf++;
			if(k%i==0){
				long long n2=k/i+s;
				if(n2-s==0) continue;
				ans=min(ans,s*n2*k/(n2-s));
			//	break;
			}
			if(pf>1e5) break;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
