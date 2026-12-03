#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b,mn=1e18;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		long long tmp=b-a;
		if(a*2>=b){
			b+=ceil(1.0*a/tmp)*tmp-a;
			a=ceil(1.0*a/tmp)*tmp;
			cout<<a/__gcd(a,b)*b<<"\n";
			continue;
		}
		for(int i=1;i*i<=tmp;i++){
			if(tmp%i==0){
				if(tmp/i>=a) mn=min(mn,tmp/i+tmp);
			}
		}
		cout<<mn<<"\n";
	}
	return 0;
}
