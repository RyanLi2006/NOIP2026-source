#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
	freopen("chord6.in","r",stdin);
	freopen("ae.out","w",stdout);
	cin>>c>>t;
//	if(c<=9){
//		while(t--){
//			cin>>a>>b;
//			long long ans=2e18;
//			for(int i=0;i<=a*b;++i)ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
//			cout<<ans<<endl;
//		}
//	}
//	else if(c<=12){
//		while(t--){
//			cin>>a>>b;
//			cout<<a*b<<endl;
//		}
//	}
//	else{
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long ans;
		ans=a*b/__gcd(a,b);
		for(long long i=1,aa,bb;i*i<=b-a;++i){
			if((b-a)%i!=0)continue;
			aa=((a-1)/i+1)*i,bb=((b-1)/i+1)*i,ans=min(ans,aa*bb/__gcd(aa,bb));
			long long j=(b-a)/i;
			aa=((a-1)/j+1)*j,bb=((b-1)/j+1)*j,ans=min(ans,aa*bb/__gcd(aa,bb));
		}
		cout<<ans<<endl;
	}
	return 0;
}
