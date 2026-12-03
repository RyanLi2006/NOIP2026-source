#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
long long find(long long a,long long b){
	//long long l=1,r=(a/b);
	long long minn=(a/gcd(a,b))*(b/gcd(a,b))*gcd(a,b);
	for(long long i=1; i<=a-b; i++){
		long long gc=gcd(a+i,b+i);
		if(gc!=1)minn=min(minn,((a+i)/gc)*((b+i)/gc)*gc);
	}
	return minn;
} 
long long find2(long long a,long long b){
	for(long long i=a/b; i>=1; i--){
		if((a-i*b)%(i-1)==0){
			return a+(a-b*i)/(i-1); 
		}
	}
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
//	cout<<gcd(c,t);
	while(t--){
		long long a,b;
		scanf("%lld %lld",&a,&b); 
		if(a<b)swap(a,b);//a>b
	//	cout<<"a/b="<<a/b<<endl;
		if(c>=16&&c<=20){
			if(a-b<=10000000)printf("%lld\n",find(a,b));
			else printf("%lld\n",find2(a,b));
		}
		else if(a==b)printf("%lld\n",a);
		else if(a%b==0)printf("%lld\n",a);
		else if(a-b==1)printf("%lld\n",a*b);
		else{	
			printf("%lld\n",find(a,b));
	//	find(a,b);
		}
	}
}

