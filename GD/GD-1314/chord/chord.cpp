#include<bits/stdc++.h>
using namespace std;
long long t,a,b,c,d,j; 
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while(t--&&cin>>a>>b){
		if(a<b)c=a,a=b,b=c;
		c=a-b,d=4e18;
		if(c==0){
			cout<<a<<endl;
			continue;
		}
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				j=(b/i+(b%i!=0))*i-b;
				d=min(d,(b+j)/gcd(b+j,a+j)*(a+j));
				j=(b/(c/i)+(b%(c/i)!=0))*(c/i)-b;
				d=min(d,(b+j)/gcd(b+j,a+j)*(a+j));
			}
		}
		cout<<d<<endl;
	}
	return 0;
} 
/*
15 6
6 3
3 0
3 30 
*/ 
