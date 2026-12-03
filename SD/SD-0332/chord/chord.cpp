#include<bits/stdc++.h>
#define itn int
#define fro for
#ifdef __unix__
	#define gc getchar_unlocked()
	#define pc putchar_unlocked
#else
	#define gc _getchar_nolock()
	#define pc _putchar_nolock
#endif
using namespace std;
inline int read(){
	int k=0;
	int f=1;
	char c=gc;
	while(c<'0' || c>'9'){
		if(c=='-')
			f=-1;
		c=gc;
	}
	while(c>='0' && c<='9'){
		k=k*10+c-'0';
		c=gc;
	}
	return f*k;
}
void write(long long x){
	if(x<0ll){
		x=-x;
		pc('-');
	}
	if(x>9ll)
		write(x/10ll);
	pc('0'+x%10ll);
	return ;
}
void OI(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
int c,T,n,m,tmp,minx,delta,sz,cnt,Delta;
long long t,nt,mt,dn,dm,ans;
bool prime[40000];
int primes[2000];
itn help[2000];
int main(){
	OI();
	prime[0]=prime[1]=1;
	primes[++sz]=2;
	for(int i=2;i<=16000;i++)
		prime[i<<1]=1;
	fro(int i=3;i<=16000;i+=2)
		if(!prime[i]){
			primes[++sz]=i;
			for(int j=2;j*i<=32000;j++) 	
				prime[j*i]=1;
		}
	c=read();
	T=read();
	while(T--)
	{
		n=read();
		m=read();
		if(n>m){
			tmp=n;
			n=m;
			m=tmp;
		}
		if(m%n==0){
			write(m);
			pc('\n');
			continue;
		}
		delta=m-n;
		if(delta==1){
			write(1ll*n*m);
			pc('\n');
			continue;
		}
		ans=0x7fffffffffffffff;
		if(delta<=1000){
			for(int x=1;x<=delta;x++){
				if(1ll*(n+x)/__gcd(n+x,m+x)*(m+x)<ans){
					ans=1ll*(n+x)/__gcd(n+x,m+x)*(m+x);
					minx=x;
				}
				ans=min(ans,1ll*(n+x)/__gcd(n+x,m+x)*(m+x));
			}
			write(ans);
			pc('\n');
			continue;
		}
		cnt=0;
		Delta=delta;
		for(int i=1;i<=sz;i++){
			if(delta%primes[i]==0){
				help[++cnt]=primes[i];
				while(delta%primes[i]==0)
					delta/=primes[i];
			}
		}
		if(delta!=1)
			help[++cnt]=delta;
		fro(int i=1;i<=cnt;i++){
			nt=n/help[i];	
			mt=m/help[i];
			while(nt>9 && mt>9){
				nt/=10;
				mt/=10;
			} 
			nt++;
			mt++;
			t=mt-nt;
			dn=(__int128)nt*Delta/t;
			dm=(__int128)mt*Delta/t;
			ans=min(ans,dn/__gcd(dn,dm)*dm);
		}
		write(ans);
		pc('\n');
	}
	return 0;
}
