#include<iostream>
#include<algorithm>
using namespace std;
long long gcd(long long a,long long b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
long long lcm(long long a,long long b){
	return a/gcd(a,b)*b;
}
long long f(long long a,long long b){
	return (a+b-1)/b*b;
}
long long c,t,a,b,m;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		m=lcm(a,b);
		if(b>a){
			swap(a,b);
		}
		c=a-b;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				m=min(m,min(lcm(f(a,i),f(b,i)),lcm(f(a,c/i),f(b,c/i))));
			}
		}
		cout<<m<<'\n';
	}
	return 0;
}
