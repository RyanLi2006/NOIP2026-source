#include<bits/stdc++.h>
using namespace std;
const long long N=520,MOD=1000000007;
long long c,t,a[N],s[N],dp[N][N][N];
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
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	s[0]=0;
	for(int i=1;i<=t;++i){
		long long n=read(),p=read(),sum=0;
		for(int j=1;j<=n;++j){
			a[j]=read();s[j]+=a[j];
		}
		for(int j=1;j<=n;++j){
			sum+=j*pow(p,s[j]);
			sum%=MOD;
		}
		printf("%lld\n",sum);
	}
	return 0;
}
