#include<iostream>
#include<cmath>
using namespace std;
bool isP(long long a){
	for(long long i=2;i*i<=a;i++){
		if(a%i==0) return 0;
	}
	return 1;
}
long long gcd(long long a,long long b){
	if(b==0) return a;
	return gcd(b,a%b);
}
long long mg(long long n){
	if(isP(n)) return n;
	for(int i=2;i*i<=n;i++) if(n%i==0) return i;
}
long long a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;ans=1;
		if(b>a) swap(a,b);
		if(a==b) ans=a;
		else if(a-b==1||b==1) ans=a*b;
		else if(isP(a-b)){
			long long p=a-b;
			ans*=p;
			a=(a-1)/p+1;
			b=(b-1)/p+1;
			ans*=a*b;
			//cout<<'{';
			//cout<<a<<' '<<b<<' '<<p;
			//cout<<'}';
		}
		else{
			long long k=1,g=gcd(a,b);
			a/=g;b/=g;k*=g;
			ans=a*b*k;
			//cout<<'{'<<ans<<' ';
			while(!isP(a-b)){
				long long p=mg(a-b);
				a=(a-1)/p+1;
				b=(b-1)/p+1;
				k*=p;
				g=gcd(a,b);
				a/=g;b/=g;k*=g;
				//cout<<'['<<a<<' '<<b<<' '<<k<<']';
				ans=min(ans,a*b*k);
				//cout<<ans<<' ';
			}
			long long p=mg(a-b);
			a=(a-1)/p+1;
			b=(b-1)/p+1;
			k*=p;
			g=gcd(a,b);
			a/=g;b/=g;k*=g;
			//cout<<'['<<a<<' '<<b<<' '<<k<<']';
			ans=min(ans,a*b*k);
			//cout<<ans<<' ';
			//cout<<'}';
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000


*/