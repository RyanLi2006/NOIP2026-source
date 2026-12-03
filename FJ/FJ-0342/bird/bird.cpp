#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
template<typename T>void read(T &x){
	x=0;bool bj=0;char s=getchar();
	while(s<'0'||s>'9'){
		if(s=='-')bj=1;
		s=getchar();
	}
	while(s>='0'&&s<='9'){
		x=x*10+(s^48);
		s=getchar();
	}if(bj)x=-x;
}
template<typename T>void write(T x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
long long ksm(long long a,long long b){
	long long ls=1;
	a%=mod;
	while(b){
		if(b&1)ls=a*ls%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ls;
}
long long c,t,n,p,a[5005],sum;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(c),read(t);
	while(t--){
		read(n),read(p);sum=0;
		for(int i=1;i<=n;i++)read(a[i]);
		for(int i=n-1;i<=n*n;i++){
			sum=(sum+ksm(p,i)%mod)%mod;
		}write(sum);putchar('\n');
	}
	return 0;
}
