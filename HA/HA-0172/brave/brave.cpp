#include <bits/stdc++.h>
using namespace std;

int gcd(int a,int b){
	if(a == b&&a == 1) return 1;
	if(b != 0){
		return gcd(b,a%b);
	}
	return a;
}
int main(){
	for(int i=0;i<10;i++){
		int a=rand(),b=rand();
		if(a<=0 || b <=0) continue;
		if(a<b){int t=a;a=b;b=t;}
		int k;
		for(int j=b;j>=1;j--){
			if(a%j == 0 && b % j == 0){
				k=j;break;
			}
		}
		for(int j=0;j<=1000;j++)cout<<gcd(a+j,b+j)<<' ';
		cout<<'\n';
		//if(k != gcd(a,b)) cout<<a<<' '<<b<<' '<<k<<' '<<gcd(a,b)<<endl;;
	}
	return 0;
}
