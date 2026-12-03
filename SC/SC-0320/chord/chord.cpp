#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long x,long long y){
	if(x==0) return y;
	else return gcd(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long ans=a*b/gcd(a,b),sub=gcd(a,b);
		a++,b++;
		for(long long i=1;i<=100000;i++,a+=sub,b+=sub){
			if(b/gcd(a,b)*a<ans) ans=b/gcd(a,b)*a;
			sub=gcd(a,b);
		}
		cout<<ans<<endl;
	}
	return 0;
}