#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(a>b) swap(a,b);
		int ans=a*b/gcd(a,b),x=b-a;
		if(x==0){
			printf("%lld\n",a);
		}
		else if(a%x==0){
			printf("%lld\n",a*b/x);
		}
		else{
			for(int i=1;i*i<=x;i++){
				if(x%i==0){
					int cnta1=((a-1)/i+1)*i,cntb1=((b-1)/i+1)*i;
					ans=min(ans,cnta1*cntb1/i);
					int k=x/i;
					int cnta2=((a-1)/k+1)*k,cntb2=((b-1)/k+1)*k;
					ans=min(ans,cnta2*cntb2/k);
				}
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
