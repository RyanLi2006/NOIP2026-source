//考号SN-0080 姓名米奕泊 学校榆林中学 
#include<bits/stdc++.h>
using namespace std;
long long qread(){	
	long long x=0;
	int k=1;
	char c;
	c=getchar();
	while((c<'0'||c>'9')&&c!='-'){
		c=getchar();
	}
	while((c>='0'&&c<='9')||c=='-'){
		if(c=='-')k=-1;
		else
			x=x*10+(long long)(c-'0');
		c=getchar();
	}
	return x*k;
}
int c,T;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=qread();T=qread();
	while(T--){
		//q=p(k1-k2)
		//2q=k1p+x
		long long a,b;
		a=qread(),b=qread();
		if(a<b)swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		else{
			long long p=gcd(a,b);
			long long k1=a/p,k2=b/p;
			long long q0=p*(k1-k2);
			long long x=0;
			long long q=q0;
			long long clock=a*b;
			long long maxi=1;
			for(long long i=1;i*i<=q0;i++){
				if(q0%i==0){
					long long xt=(i+1)*q0/i-a;
					if(xt<0){
						long long ch=abs(xt);
						long long cheng=(ch/(q0/i));
						long long jia=cheng*(q0/i);
						if(xt+jia<0)jia+=(q0/i);
						xt+=jia;
					}
					if(xt>=0){
						x=xt;
						q=q0/i;
						clock=min(clock,(a+x)*(b+x)/q);		
					}
					long long j=q0/i;
					xt=(j+1)*q0/j-a;
					if(xt<0){
						long long ch=abs(xt);
						long long cheng=(ch/(q0/i));
						long long jia=cheng*(q0/i);
						if(xt+jia<0)jia+=(q0/i);
						xt+=jia;
					}
					if(xt>=0){
						x=xt;
						q=q0/j;
						clock=min(clock,(a+x)*(b+x)/q);
					}
				}
			}
			printf("%lld\n",clock);
		}
	}
	return 0;
}
