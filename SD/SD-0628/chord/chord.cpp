#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long a,long long b){
	if(a%b==0)return b;
	else return gcd(b,a%b);
}
long long zp(long long x){
	long long y=sqrt(x)+1;
	for(int i=2;i<=y;i++){
		if(x%i==0)return i;
	}
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdin);
	cin>>c>>t;
	long long a,b;
	for(int i=1;i<=t;i++){
		long long c;
		cin>>a>>b;
		if(b>a){
			c=a;
			a=b;
			b=c;
		}
		c=a-b;
		int g=gcd(a,b);
		if(g==b)cout<<a<<endl;
		else if(c==1)cout<<a*b<<endl;
		else if(zp(c)==c){
			if(c>b)cout<<a+c-b<<endl;
			else{
				long long t1;
				if(b%c==0)t1=b/c;
				else t1=b/c+1;
				long long g1=gcd(t1*c,a+(t1*c-b));
				cout<<(t1*c/g1)*(a+(t1*c)-b)<<endl;
			}
		}
		else{
			if(c>b){
				while(c/zp(c)>b)c/=zp(c);
				cout<<a+c-b<<endl;
			}else{
				long long t1;
				if(b%c==0)t1=b/c;
				else t1=b/c+1;
				long long g1=gcd(t1*c,a+(t1*c-b));
				cout<<t1*c/g1*(a+(t1*c)-b)<<endl;
			}
		}	
	}
	return 0;
}
