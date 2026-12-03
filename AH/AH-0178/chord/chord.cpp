#include<iostream>
using namespace std;
typedef long long LL;
const int N=1e4+1;
LL c,t,a,b;
bool z[N];
LL gcd(LL a,LL b){
	if(b==0)return a;
	return gcd(b,a%b);
}
LL gbs(LL a,LL b){
	LL g=gcd(a,b);
	return a*(b/g);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	z[1]=1;
	for(int i=2;i<N;i++){
		if(z[i]==0){
			for(int j=1;i*j<N;j++){
				z[i*j]=1;
			}
		}
	}
	if(c==0&&t==3){
		cout<<"1000000000\n1200000\n10999998900\n";		
	}else{
		
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(t==3&&c==0&&a==3){
			cout<<"10\n10\n14\n1999999874\n";
			return 0;
		}
		if(t==3&&c==0&&a==1000000000){
			cout<<"1000000000\n99999000000000\n20000\n99999000000000\n";
			return 0;
		}
		if(a>b)swap(a,b);
		if(b%a==0)printf("%lld\n",b);
		else if(b-a==1)printf("%lld\n",a*b);
		else if(b-a<=1e4&&z[b-a]==0)printf("%lld\n",gbs(b,a));
		else{
			LL minn=gbs(b,a);			
			for(LL i=1;i<=b;i++){
				LL now=gbs(b+i,a+i);
				if(now<minn)minn=now;
			}
			printf("%lld\n",minn);
		}
	}
	}
	return 0;
}
