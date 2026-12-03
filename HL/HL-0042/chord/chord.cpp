#include<bits/stdc++.h>
using namespace std;
int id,t;
long long gcd(long long a,long long b){
	if(a)return gcd(b%a,a);
	else return b;
}
long long get(long long a,long long b){
	long long ans=b;
	for(int i=2;i*i<=b;i++){
		if(b%i==0){
			if(a<i){ans=i;break;}
			else if(a<=b/i)ans=b/i;
			else break;
		}
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&id,&t);
	while(t--){
		long long a,b,c,k;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b){printf("%lld\n",a);continue;}
		if(b%a==0){printf("%lld\n",b);continue;}
		c=b-a;
		if(c<=a){
			if(a%c==0)k=a/c;else k=a/c+1;
			printf("%lld\n",c*k*(b+c*k-a)/gcd(c*k,b+c*k-a));
		}
		else{
			long long ck=get(a,c);
			printf("%lld\n",ck*(b+ck-a)/gcd(ck,b+ck-a));
		}
	}
	return 0;
}
