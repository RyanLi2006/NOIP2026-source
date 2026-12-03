#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(!b)return a;
	return gcd(b,a%b);
}
long long solve(long long a,long long b,long long p){
	a=(a-1)/p*p+p;
	b=(b-1)/p*p+p;
	return a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin>>t>>t;
	while(t--){
		long long a,b,c,ans=1e18;
		cin>>a>>b;
		c=abs(a-b);
		ans=a*b/gcd(a,b);
		for(int i=1;i*i<=c;i++){
			if(c%i)continue;
			ans=min(ans,solve(a,b,i));
			ans=min(ans,solve(a,b,c/i));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
