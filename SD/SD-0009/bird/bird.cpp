#if 0
g++ -std=c++14 -pipe -Wall -Wextra $0 $* -o${0%.*} && time ./${0%.*}
exit
#endif

#include<bits/stdc++.h>
#define deb(a...) [&](auto...b){char s[]=" , ,"#a;strtok(s,",");((cerr<<strtok(0,",")<<" = "<<(b)<<"; "),...)<<endl;}(__LINE__,a)
#define i64 int64_t
#define int i64
using namespace std;

const int maxn=5010,mod=1e9+7;

i64 qpow(i64 a,int n){
	i64 r=1;while(n){
		if(n&1)(r*=a)%=mod;
		(a*=a)%=mod,n>>=1;
	}return r;
}

int n,p;
int a[maxn];

int f[maxn],g0[maxn],g1[maxn];

int pw[maxn*maxn],spw[maxn];

void inc(int&a,int b,int c){
	a=(a+(i64)b*c)%mod;
}
void inc(int&a,int b){a=(a+b-mod>=0?a+b-mod:a+b);}
int pls(int a,int b){return a+b-mod>=0?a+b-mod:a+b;}

int f2[maxn];

void sol(){
	cin>>n>>p;
	pw[0]=1;for(int i=1;i<=n*n;++i)pw[i]=(i64)pw[i-1]*p%mod;
	spw[0]=1;for(int i=1;i<=n;++i)spw[i]=(spw[i-1]+pw[i])%mod;

	for(int i=1;i<=n;++i)cin>>a[i];

	for(int i=0;i<=n;++i)f[i]=0;

	f[0]=0;
	for(int len=1;len<=n;++len){
		for(int i=0;i<=len;++i)g0[i]=0;
		for(int i=0;i<=len;++i)g1[i]=0;
		g0[0]=1;

		// deb(len);

		for(int i=1;i<=len;++i){
			g0[i]=(g0[i-1]+g1[i-1])*i64(spw[len]-spw[0]-pw[i]+mod)%mod;
			for(int j=1;j<=i;++j){
				inc(g1[i],g0[i-j],f[j]*pw[(i-j)*j]%mod);
			}

			// deb(i,g[i]);

			for(int j=1;j<i;++j){
				inc(g1[i],(g0[i-j-1]+g1[i-j-1])*(f[j]*pw[(i-j)*j]%mod)%mod*(spw[i-j]-spw[i]+mod)%mod);	
			}
			for(int j=1;j<i;++j){
				inc(g0[i],g0[i-j-1]*(f[j]*pw[(i-j-1)*j]%mod)%mod*(spw[i-j-1]-spw[i-1]+mod)%mod);	
			}
			for(int j=1;j+1<i;++j){
				inc(g0[i],(g0[i-j-2]+g1[i-j-2])*(f[j]*pw[(i-j-1)*j]%mod)%mod*
					(spw[i-j-1]-spw[i-1]+mod)%mod*
					(spw[i-j-1]-spw[i-1]+mod)%mod);	
			}

			// deb(i,g[i]);
		}

		// deb(len,g[len]);

		// deb(len,qpow(spw[len]-spw[0]+mod,len));

		f[len]=qpow(spw[len]-spw[0]+mod,len);//-g[len]+mod)%mod;
		inc(f[len],mod-g0[len]);
		inc(f[len],mod-g1[len]);
		// deb(len,f[len]);
		// for(int i=1;i<=len;++i){}
	}

	// deb(f[1]);

	for(int i=0;i<=n;++i)f2[i]=0;
	
	// f[0]=1;

	for(int i=1;i<=n;++i){
		if(a[i]!=i){
			f2[i]=0;
			if(!(1<=a[i]&&a[i]<i))f2[i]=(i-1==0?1:f[i-1])*(i64)pw[a[i]]%mod;
			for(int j=1;j<i;++j){
				if(a[j]!=j && !(j+1<=a[j]&&a[j]<=i-1) && !(j+1<=a[i]&&a[i]<=i-1))
					inc(f2[i],f2[j]*(i-j-1==0?1:f[i-j-1]*pw[j*(i-j-1)]%mod)%mod*(i64)pw[a[i]]%mod);
			}
		}
	}
	// deb(f[1],f2[1],f[2]);

	int ans=f[n];
	// deb(ans);
	for(int i=1;i<=n;++i)if(a[i]!=i){
		// deb(i,f2[i]);
		if(!(i+1<=a[i]&&a[i]<=n))inc(ans,f2[i]*(n-i==0?1:f[n-i]*pw[i*(n-i)]%mod)%mod);
	}

	cout<<ans<<'\n';
}

signed main(){
	// deb(sizeof s0 >> 20);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--)sol();
}