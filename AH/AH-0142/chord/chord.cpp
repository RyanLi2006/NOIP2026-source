#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long read(){
	long long sum=0,f=1;
	char t=getchar_unlocked();
	while(t>57||t<48){ 
		if(t=='-') f=-1;   
		t=getchar_unlocked();
	}
	while(t>=48&&t<=57){ 
		sum=(sum<<3)+(sum<<1)+(t^48); 
		t=getchar_unlocked();
	}
	return f*sum;
}
long long gcd(long long a,long long b){
	if(b==0) return a;
	return gcd(b,a%b);
}
long long f(long long a,long long b){
	return a*b/gcd(a,b);
}
long long min(long long a,long long b){
	if(a>b) return b;
	return a;
}
long long s(long long a,long long cha){
	if(cha<a){
		if(a%cha==0) return a;
		else return (a/cha+1)*cha;
	}
	long long v=sqrt(cha),minn=cha;
	for(int i=1;i<=v;++i){
		if(cha%i==0){
			long long p=i,q=cha/i;
			if(p>a) minn=min(minn,p);
			if(q>a) minn=min(minn,q);
		}
	}
	return minn;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	for(int i=1;i<=t;++i){ 
		long long a=read(),b=read(),cha,tem,minn;
		if(a>b) swap(a,b); 
		cha=b-a;
		if(cha==0) {printf("%lld\n",a);continue;}
		if(cha==1) {printf("%lld\n",a*b);continue;}
		minn=f(a,b);tem=s(a,cha);
		printf("%lld\n",min(minn,f(tem,tem-a+b)));
	}
	return 0;
}
