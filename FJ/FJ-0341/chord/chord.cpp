#include<bits/stdc++.h>
using namespace std;
long long gcd(int x,int y){
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		long long t=abs(b-a);
		if(a<b){
			swap(a,b);
		}
		if(t==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(a<=1000&&b<=1000){
			long long mn=0x3f3f3f3f;
			long long lcm;
			for(int i=0;i<=1000;i++){
				long long x=a+i;
				long long y=b+i;
				lcm=x*y/gcd(x,y);
				mn=min(lcm,mn);
			}
			cout<<mn<<endl;
			continue;
		}
		long long p=a/t;
		if(a%t!=0){
			p+=1;
		}
		long long q=b/t;
		if(b%t!=0){
			q++;
		}
		cout<<p*q*t<<endl;
	}
	return 0;
}

