#include<bits/stdc++.h>
#define ll long long
#define int long long
#define endl '\n'
using namespace std;
const int BUF=1<<20;
char buf[BUF],*p1=buf,*p2=buf;
inline char gc(){
	if(p1==p2)p2=(p1=buf)+fread(buf,1,BUF,stdin);
	return p1==p2?EOF:*p1++;
}
template<class T=ll>T read(T&&x=T()){
	x=0;int f=1;
	char c=gc();
	while(!isdigit(c))
		f-=(c=='-')<<1,c=gc();
	while(isdigit(c))
		x=(x<<1)+(x<<3)+(c^48),c=gc();
	return x*=f;
}
const int N=505,mod=1e9+7;
int f[N][N],a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		int n=read(),p=read();
		for(int i=1;i<=n;i++)
			read(a[i]);
		int ans=0;
		for(int i=1;i<=n;i++)f[1][i]=1;
		for(int i=2;i<=n;i++){
			f[i][i]=1;
			for(int j=i-1;j>=1;j--){
				f[i][j]=f[i][j+1];
				for(int k=i-1;k>j;k--)
					f[i][j]=(f[i][j]+f[k][j])%mod;
			}
		}
		for(int i=1;i<=n;i++)
			ans=(ans+f[n][i])%mod;
		cout<<ans<<endl;
	}
}