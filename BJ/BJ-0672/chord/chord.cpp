#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
long long qwq(long long x,long long y,long long i){
	if(x%i==0)return x*y/i;
	return (x/i+1)*(y/i+1)*i;
}
long long min(long long x,long long y){
	if(x>y)return y;
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long ans=LONG_LONG_MAX;
		for(long long i=1;i<=sqrt(abs(a-b));i++){
			if(abs(a-b)%i!=0)continue;
			ans=min(ans,qwq(a,b,i));
			ans=min(ans,qwq(a,b,abs(a-b)/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
