#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(a>b)return gcd(b,a);
	if(!a)return b;
	return gcd(b%a,a);
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b)cout<<a<<'\n';
		else{
			long long d=b-a;
			long long ans=lcm(a,b);
			for(long long g=1;g*g<=d;g++){
				if(d%g==0){
					long long now=g;
					long long x=((a+now-1)/now)*now-a;
					ans=min(ans,lcm(a+x,b+x));
					now=d/g;
					x=((a+now-1)/now)*now-a;
					ans=min(ans,lcm(a+x,b+x));
				}
			}
			cout<<ans<<'\n';
		}
	}
}
