#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(a<b){
		b=b-a;
		a=a+b;
		b=a-b;
	}
	while(b){
		a=a-b;
		if(a<b){
			b=b-a;
			a=a+b;
			b=a-b;
		}
	}
	return a;
}
long long lstf(long long a){
	if(a<=2) return a;
	if(a%2==0) return 2;
	for(int i=3;i*i<=a;i+=2){
		if(a%i==0) return i;
	}
	return a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int a,b,c,t,d,g;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a>b){
			b=b-a;
			a=a+b;
			b=a-b;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(b-a==1){
			cout<<(long long)a*b<<endl;
			continue;
		}
		long long mxans=(long long)a*b/gcd(a,b);
		d=b-a;
		int dans;
		if(a>=d){
			if(a%d==0) dans=0;
			else dans=(a/d+1)*d-a;
		}
		else if(a*lstf(d)>d) dans=d-a;
		else dans=d/(d/a)-a;
		long long ans=(long long)(a+dans)*(b+dans)/gcd(a+dans,b+dans);
		cout<<min(ans,mxans)<<endl;
	} 
	return 0;
} 
