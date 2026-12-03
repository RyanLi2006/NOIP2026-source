#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
long long gcd(long long x,long long y) {
	if(x<y) swap(x,y);
	if(x%y==0) {
		return y;
	}
	return gcd(y,x%y);
}
long long func(long long x){
	return (a+x)*(b+x)/gcd(a+x,b+x);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		long long ans=a*b/gcd(a,b);
		if(a==b) {
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		long long tmp=a-b;
		for(long long i=1; i*i<=tmp; i++) {
			if(tmp%i==0){
				if(i-b>=0) ans=min(ans,func(i-b));
				if(tmp/i-b>=0) ans=min(ans,func(tmp/i-b));
			}
			
			
		}
	    long long k=b/(a-b);
	    while(k*(a-b)-b<=0){
	    	k++;
		}
		long long x=k*(a-b)-b;
		ans=min(func(x),ans);
		cout<<ans<<'\n';
	}
	return 0;
}
