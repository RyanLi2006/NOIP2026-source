#include<bits/stdc++.h>
using namespace std;
using ci=const int;using ui=unsigned int;using cui=const unsigned int;using ll=long long;
using cll=const long long;using ull=unsigned long long;using cull=const unsigned long long;
namespace MAIN{
cui N=5005,p=1e9+7;
ui n,x,a[N];
template<ui p>struct Hash{
	ui h;
	Hash(cui x=0):h(x){}
	operator ui()const{return h;}
	operator ui&(){return h;}
	Hash operator+(cui x)const{cui s=h+x;return s>=p?s-p:s;}
	Hash operator-(cui x)const{ui r;if(__builtin_sub_overflow(h,x,&r))r+=p;return r;}
	Hash operator*(cui x)const{return (ull)h*x%p;}
	Hash& operator+=(cui x){if((h+=x)>=p)h-=p;return *this;}
	Hash& operator-=(cui x){if(__builtin_sub_overflow(h,x,&h))h+=p;return *this;}
	Hash& operator*=(cui x){h=(ull)h*x%p;return *this;}
};
using HASH=Hash<p>;
HASH f[N][N],s[N][N],pw[N],sum;
inline HASH qpow(HASH x,ui y){
	HASH z=1;
	while(y){
		if(y&1)z*=x;
		x*=x,y>>=1;
	}
	return z;
}
int main(){
	cin>>n>>x;
	for(ui i=1;i<=n;i++)cin>>a[i],pw[i]=pw[i-1]*x;
	for(ui i=1;i<=n;i++){
		f[i][0]=f[i-1][0];
		if(!a[i])f[i][0]+=s[i-1][i-1];
		f[i][0]*=qpow(x,a[i]);
		for(ui j=1;j<=n;j++)f[i][j]=0;
		for(ui j=1;j<=i;j++){
			HASH p=1;ui l=i;
			for(;l>j;l--){
				p*=pw[j],f[i][j]+=s[l-1][j-1]*p;
			}
			for(;l;l--){
				p*=pw[j],f[i][j]+=(s[l-1][n]-f[l-1][j]+f[l-1][0])*p;
			}
		}
		if(a[i-1]>=i&&a[i]<i)f[i][a[i]]+=s[i-1][i-1];
		for(ui j=i+1;j<=n;j++){
			HASH p=1;ui l=i;
			for(;l;l--){
				p*=pw[j],f[i][j]+=(s[l-1][n]-s[l-1][j-1]+s[l-1][l-1]+f[l-1][0])*p;
			}
		}
		for(ui j=1;j<=n;j++)s[i][j]=s[i][j-1]+f[i][j];
	}
	cout<<s[n][n]+f[n][0]<<"\n";
	return 0;
}
inline void INIT(){
	fill(*s,*s+N,1);pw[0]=1;
}
}
int main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	ui t=1;cin>>t>>t;MAIN::INIT();while(t--)MAIN::main();
	return 0;
}
