#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--){
		long long a,b;
		cin>>a>>b;
		long long c=a-b;
		if(c<0)c=-c;
		long long kl,aa,bb;
		long long ret=a*b/gcd(a,b);
		for(int i=1;i*i<=c;i++){
			if(c%i)continue;
			kl=i;
			aa=(a+kl-1)/kl*kl;
			bb=(b+kl-1)/kl*kl;
			ret=min(ret,aa*bb/kl);
			kl=c/i;
			aa=(a+kl-1)/kl*kl;
			bb=(b+kl-1)/kl*kl;
			ret=min(ret,aa*bb/kl);
		}
		cout<<ret<<"\n";
	}
	return 0;
}
