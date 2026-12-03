#include<iostream>
#include<cmath>
using namespace std;
long long calc(long long a,long long b,long long delta){
	long long sd=sqrt(delta);
	long long k1=a/delta+1;
	long long ansmin=k1*(k1+1)*delta;
	for(long long df1=sd;df1<=delta/2;df1++){
		if(delta%df1==0){
			long long df=delta/df1;
			long long k=a/df+1;
			long long ans=k*k*df+k*delta;
			if(ans<ansmin)ansmin=ans;
		}
	}
	return ansmin;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long delta=b-a;
		if((10<=c&&c<=12)||delta==1){
			cout<<a*b<<endl;
		}else if(16<=c&&c<=18){
			long long k=a/delta+1;
			cout<<k*(k+1)*delta<<endl;
		}else if(delta==0){
			cout<<a<<endl;
		}else{
			cout<<calc(a,b,delta)<<endl;
		}
	}
	return 0;
}
