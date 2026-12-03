#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(a%b==0) return b;
	if(b%a==0) return a;
	long long res=min(a%b,b%a);
	if(a%res==0&&b%res==0) return res;
	else{if(a>b) return gcd(b,res);
		if(a<b) return gcd(a,res);}
	return 1;
	}
long long gbs(long long a,long long b){return a*(b/gcd(a,b));}
int main(){
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
long long c,t;
cin>>c>>t;
while(t--){
	long long a,b;
	cin>>a>>b;
	long long c=a*b;
	if(abs(a-b)==1){cout<<c<<"\n";continue;}
	if(a==b) {cout<<a<<"\n";continue;}
	if(a==1) {cout<<b<<"\n";continue;}
	if(b==1) {cout<<a<<"\n";continue;}
	long long ans=1e18;
	
	for(int i=0;i<=1000;i++){

		ans=min(ans,gbs(a+i,b+i));

	}
	cout<<ans<<"\n";
}

return 0;}
