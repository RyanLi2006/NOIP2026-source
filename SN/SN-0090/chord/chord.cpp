/*
SN-S0090 ZHANG Aoyi
Xi'an Aerospace City No.1 High School
NOIP 2026 SN
-static-libgcc
*/
#include<bits/stdc++.h>
using namespace std;
long long lcm(long long x,long long y){
	long long GCDD=__gcd(x,y);
	long long LCMM=x*y/GCDD;
	return LCMM;
}
int c,t;
long long a,b;
//bool ispr(int chk){
//	for(int i=2;i*i<=chk;i++){
//		if(chk%i==0) return false;
//	}
//	return true;
//}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
//	long long q1=9,q2=39;
//	for(int i=0;i<=100;i++){
//		cout<<i<<": "<<__gcd(q1+i,q2+i)<<" "<<lcm(q1+i,q2+i)<<"\n";
//	}
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long temp;
		if(a>b){
			temp=a; a=b; b=temp;
		}
		if(a==b){
			cout<<a<<"\n"; continue;
		}
		if(a==1){
			cout<<b<<"\n"; continue;
		}
		if(c>=10&&c<=12){
			cout<<a*b<<"\n"; continue;
		}
		long long m=b-a;
		long long n=(a/m+1LL)*m-a;
//		//cout<<a<<" "<<b<<" "<<"\n";
		long long ans=lcm(a,b);
		if(c>=16&&c<=18){
			cout<<min(ans,lcm(a+n,b+n))<<"\n"; continue;
		}
		//cout<<n<<"\n";
		for(long long i=1;i<=n;i++){
			ans=min(ans,lcm(a+i,b+i));
			//cout<<lcm(a,b)<<" "<<lcm(a+i,b+i)<<" "<<i<<"\n";
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//90
