#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if (a%b==0)return b;
	return gcd(b,a%b);
}
long long c,t,a,b;
long long get(long long nm,long long pk){
	long long n=b/pk;
	if (n*pk<b)n++;
	while(gcd(n,n+nm)!=1)n++;
	return n*(n+nm)*pk;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c;
	cin >>c>>t;
	while(t--){
		cin >>a>>b;
		if (b>a)swap(a,b);
		long long g=gcd(a,b),ans=a*b/g;
		for (long long i=1;i*i<=a-b;i++){
			if ((a-b)%i!=0)continue;
			long long nm=i,pk=(a-b)/i;
			ans=min(ans,get(nm,pk));
			swap(nm,pk);
			ans=min(ans,get(nm,pk));
		}
		cout <<ans<<'\n';
	}
	return 0;
}
