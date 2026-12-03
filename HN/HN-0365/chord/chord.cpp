#include<bits/stdc++.h>
using namespace std;
/*
a,b

a|b
gcd(a,b-a)
*/
long long gcd(long long a,long long b){
	return b?gcd(b,a%b):a;
}
long long lcm(long long a,long long b){
	return a/gcd(a,b)*b;
}
long long a,b;
long long calc(long long c){
	long long p=(a+c-1)/c;
	long long x=p*c-a;
	return lcm(a+x,b+x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(a>b)swap(a,b);
		long long d=b-a;
		long long ans=calc(1);
		for(long long i=1;i*i<=d;i++){
			if(d%i==0){
				ans=min(ans,calc(i));
				ans=min(ans,calc(d/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
