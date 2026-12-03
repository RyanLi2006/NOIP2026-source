#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(a>b)swap(a,b);
	if(a==0)return b;
	return gcd(b%a,a);
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}
bool isprime(long long a){
	for(long long i=2;i*i<=a;i++){
		if(a%i==0)return 0;
	}
	return 1;
}
int main(){
	//b-2a为最坏情况 （需保证b>2a） 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long a,b,ans=0x3f3f3f3f3f3f3f3f,ans1;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		long long dlt=b-a;
		if(c>=16&&isprime(dlt)){
			if(b>2*a)cout<<2*dlt<<endl;
			else cout<<lcm(a,b)<<endl;
			continue;
		}
		if(dlt-a>=0)dlt-=a;
		for(long long i=0;i<=dlt;i++){
			if(lcm(a+i,b+i)<ans){
				ans=lcm(a+i,b+i);
				ans1=i;
			}
			if(b+i>ans)break;
		}
		cout<<ans<<endl;
	}
}
