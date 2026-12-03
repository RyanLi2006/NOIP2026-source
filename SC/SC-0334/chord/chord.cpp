#include<bits/stdc++.h>
using namespace std;
int c,t;long long a,b;
int read(){
	int k=0,f=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c;
		c=getchar();
	}
	return k*f;
}
int main(){
	freopen("chord.in","r",stdin);	
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long can=a*b/gcd(a,b);
		for(int i=1;i<=10000;i++){
			if((a+i)*(b+i)/gcd(a+i,b+i)<can){
				can=(a+i)*(b+i)/gcd(a+i,b+i);
			}
		}if(can==a*b/gcd(a,b)&&abs(a-b)>10000){
			long long prime=abs(a-b);
			can=prime*2;
		}
		cout<<can<<endl;
	}
	return 0;
}