#include<bits/stdc++.h>
using namespace std;
int c,n;
long long gcd(long long a,long long b){
	if(b==0){
		return a;
	}
	else{
		return gcd(b,a%b);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	for(int i=1;i<=n;i++){
		long long a,b;
		cin>>a>>b;
		long long p=abs(a-b);
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(p==0){
			cout<<b<<"\n";
			continue;
		}
		long long a2=a,b2=b,c2=1;
		while(a2%10==0&&b2%10==0){
			a2/=10;
			b2/=10;
			c2*=10;
		} 
		if(a2+1==b2){
			cout<<a*b/c2<<"\n";
			continue;
		}
		long long c=0,d=0;
		long long a1=a,b1=b;
		if(a<=p){
			c=p-a;
		}
		else{
			c=p*(a/p+1)-a;
		}
		if(b<=p){
			d=p-b;
		}
		else{
			d=p*(b/p+1)-b;
		}
		a1+=min(c,d);
		b1+=min(c,d);
		long long c1=a+b;
		long long d1=p*(c1/p+1)-c1;
		if(d1%2==1){
			d1*=2;
		}
		a+=d1/2;
		b+=d1/2;
		cout<<min(a1/gcd(a1,b1)*b1,a/gcd(a,b)*b)<<"\n";
	}
	return 0;
}
