#include<bits/stdc++.h>
using ll=long long;
using namespace std;
template <typename T>
inline void read(T &sss){
	sss=0;char ccc=getchar();bool ooo=1;
	for(;!isdigit(ccc);ccc=getchar())
		if(ccc=='-') ooo=0;
	for(;isdigit(ccc);ccc=getchar())
		sss=sss*10+ccc-'0';
	sss=ooo? sss:-sss;
	return ;
}
const int N=510,mod=1e9+7;
ll M(ll a,ll b){
	ll s=1;
	while(b){
		if(b&1)
			s=s*a%mod;
		a=a*a%mod;
		b>>=1;}
	return s;
}
ll p,f[N][N],g[N][N],h[N][N];
ll s1[N],s2[N],sum[N];
int id,t,n,a[N];
struct xx{
	int l,r;
}x[N];
bool Check(int l,int r){
	for(int i=1;i<=n;i++)
		if(!a[i])
			return 0;
	return 1;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(id),read(t);
	while(t--){
		read(n),read(p);
		s2[0]=s1[0]=sum[0]=1;
		for(int i=1;i<=n;i++){
			read(a[i]);
			sum[i]=sum[i-1]*M(p,a[i])%mod;
			s1[i]=s2[i]=0;}
		for(int i=1;i<=n;i++)
			for(int x=1;x<=n;x++)
				g[i][x]=(g[i-1][x]+M(p,i*x))%mod;
		for(int len=1;len<=n;len++)
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				f[l][r]=0;
				for(int k=1;k<len;k++){
					ll s1=(h[r-k+1][k]-h[l-1][k]+mod)%mod;
					ll s2=(g[r][k]-g[l-1][k]+mod)%mod;
					f[l][r]=(f[l][r]+s1*M(s2,mod-2)%mod)%mod;}
				ll s2=(g[r][len-1]-g[l-1][len-1]+mod)%mod;
				f[l][r]=f[l][r]*s2%mod;
				f[l][r]=(f[l][r]+g[r][len]-g[l-1][len]+mod)%mod;
				h[l][len]=(h[l-1][len]+f[l][r])%mod;}
		for(int i=1;i<=n;i++)
			for(int j=0;j<i;j++){
				if(!Check(j+1,i))
					s1[i]=(s1[i]+s2[j]*sum[i]%mod*M(sum[j],mod-2)%mod)%mod;
				s2[i]=(s2[i]+(s1[j])*f[j+1][i]%mod)%mod;}
		printf("%lld\n",(s1[n]+s2[n])%mod);
	}
	return 0;
}
