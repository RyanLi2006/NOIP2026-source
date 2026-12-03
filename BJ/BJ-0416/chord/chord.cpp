#include<bits/stdc++.h>
using namespace std;
long long finder(long long n,long long t){
	long long l=2147483647;
	for(long long i=2;i*i<=n;i++){
		if(n%i==0){
			if(i>t&&i-t<l-t) l=i;
			if(n/i>t&&n/i-t<l-t) l=n/i;
		}
	}
	if(l==2147483647) l=n;
	return l;
}
long long gcd(long long a,long long b){
    return a==0?b:gcd(b%a,a);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int t;
    cin>>t>>t;
    while(t--){
		long long n,m;
		cin>>n>>m;
		if(n>m) swap(n,m);
		long long g=gcd(n,m);
		if(g==n){
			cout<<n*m/g<<endl;
			continue;
		}
		long long c=m-n;
		if(c>=n){
			long long d=finder(c,n);
			cout<<d+c<<endl;
		}
		else if(c<n){
			long long x=(n%c==0?n/c:n/c+1);
			long long d=c*x;
			cout<<d*(d+c)/c<<endl;
		}
	}
    return 0;
}
