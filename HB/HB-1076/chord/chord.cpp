#include <bits/stdc++.h>
using namespace std;
long long c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		long long s=abs(a-b),l=max(a,b),r=min(a,b);
		if(a==1){
			cout<<b<<endl;
			continue;
		}
		if(b==1){
			cout<<a<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		if(s%r==0){
			cout<<l<<endl;
			continue;
		}
		if(s%2==0&&r<s) s/=2;
		long long ans=(l/s+1)*s;
		if(r>s){
			int x=__gcd(ans,ans-l+r);
			ans=ans*(ans-l+r)/x;
		}
		cout<<ans<<endl;
		
	}
	return 0;
}
