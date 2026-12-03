#include<bits/stdc++.h>
using namespace std;
long long lcm(long long a,long long b){
	return a/__gcd(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long c=b-a;
		if(c==0){
			cout<<a<<endl;
			continue;
		}
		long long ans=lcm(a,b);
		for(int i=1;i*i<=c;i++)if(c%i==0){
			long long d=a%(i);
			long long x=(i)-d;
			ans=min(ans,lcm(a+x,b+x));
			d=a%(c/i);
			x=(c/i)-d;
			ans=min(ans,lcm(a+x,b+x));
		}
		cout<<ans<<endl;
	}
	return 0;
} 
