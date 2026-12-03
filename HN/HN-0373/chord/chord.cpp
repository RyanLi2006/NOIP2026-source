#include<bits/stdc++.h>
using namespace std;
long long lcm(long long a,long long b){return a/__gcd(a,b)*b;}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		long long ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=b-a;i++){
			if((b-a)%i==0){
				ans=min(ans,lcm((a-1)/i*i+i,b+(a-1)/i*i+i-a)),i=(b-a)/i;
				ans=min(ans,lcm((a-1)/i*i+i,b+(a-1)/i*i+i-a)),i=(b-a)/i;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
