#include<iostream>
#include<cmath>
#define ll long long
using namespace std;
bool prime(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
int gcd(int a,int b){
	while(a%b!=0){
		int r=a%b;
		a=b;
		b=r;
	}
	return b;
}
ll lcm(ll x,ll y){
	return x/gcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	froepen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<endl;
			continue;
		}
		if(abs(a-b)==1){
			unsigned long long t=a*b;
			cout<<t<<endl;
			continue;
		}
		if(prime(abs(a-b))&&abs(a-b)!=2){
			long long t=abs(a-b);
			a=(a/t+1)*t;
			b=(b/t+1)*t;
			cout<<lcm(a,b)<<endl;
			continue;
		}else if(abs(a-b)==2){
			cout<<lcm(a,b)<<endl;
			continue;
		}
		if(a<=10&&b<=10){
			cout<<lcm(a,b)<<endl;
			continue;
		}
		ll minn=1e9;
		if(a<=1000&&b<=1000){
			for(int i=0;i<=100000;i++){
				ll x=a+i;
				ll y=b+i;
				minn=min(minn,lcm(x,y));
			}
			cout<<minn<<endl;
		}
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
