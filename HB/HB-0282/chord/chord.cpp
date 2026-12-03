#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long ans=10000000000;
long long zhi(long long x){
	if(x<=1) return 0;
	if(x==2) return 1;
	for(long long i=2;i<=sqrt(x);i++){
		if(x%i==0) return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a-b==1 or b-a==1){
			cout<<a*b<<'\n';
			continue;
		}//tp A
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a%b==0 or b%a==0){
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(zhi(abs(a-b))==1){
			cout<<abs(a-b)*2<<'\n';
			continue;
		}//tp C
		if(abs(a-b)<=100000000){
			for(long long i=0;i<abs(a-b);i++){
				long long x=a+i,y=b+i;
				ans=min(ans,x*y/__gcd(x,y));
			}
			cout<<ans<<'\n';
			ans=10000000000;
			continue;
		}//1-9
	}	
	return 0;
}
