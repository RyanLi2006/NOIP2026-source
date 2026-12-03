#include<bits/stdc++.h>
using namespace std;
long long lcm(long long x,long long y){
	return x*y/__gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long rr=4000000/t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long ans=lcm(a,b);
		if(b%a==0){
			cout<<ans<<endl;
			continue;
		}
		for(int i=1;i<=min(min(b,b-a),rr);++i) ans=min(ans,lcm(a+i,b+i));
		if(b-a>a){
			long long z=b-a-a;
			ans=min(ans,lcm(a+z,b+z));
		}
		ans=min(ans,lcm(a+min(b,b-a),b+min(b,b-a)));
		cout<<ans<<endl;
	}
	return 0;
}
