#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int buf[1<<10];
inline void print(int x,char ch=' '){
	if(x<0) putchar('-'),x=-x;
	int tot=0;
	do{
		buf[++tot]=x%10;
		x/=10;
	}while(x);
	for(int i=tot;i;i--)
		putchar(buf[i]+'0');
	putchar(ch);
}
const int N=5e3+5,mod=1e9+7;
int tid,T;
int n,p;
int pw1[N],pw2[N];
int qpow(int x){
	return pw1[x%n]*pw2[x/n]%mod;
}
int f[N],g[N];
signed main(){
	tid=read(),T=read();
	while(T--){
		int ans=1;
		for(int i=1;i<=79;i++) ans=ans*i%mod;
		cout<<ans;
		// n=read(),p=read();
		
		// pw1[0]=pw2[0]=1;
		// for(int i=1;i<=n;i++) pw1[i]=pw1[i-1]*p%mod;
		// for(int i=1;i<=n;i++) pw2[i]=pw2[i-1]*pw1[n]%mod;

		// memset(f,0,sizeof(f));
		// f[0]=1;
		// for(int i=1;i<=n;i++){
		// 	for(int j=1;j<i;j++) f[i]=(f[i]+qpow(j))%mod;
		// 	f[i]=f[i]*f[i-1]%mod;

		// 	g[i]=qpow(i);
		// 	for(int j=i-1;j>=1;j--){
		// 		int sum=0;
		// 		for(int k=j+1;k<i;k++) sum=(sum+qpow(k))%mod;
		// 		g[j]=sum*f[i-j-1]%mod*qpow(i+(i-j-1)*j)%mod;
		// 		for(int k=j+1;k<=i;k++)
		// 			g[j]=(g[j]+qpow(i+(k-j-1)*j)*f[k-j-1]%mod*g[k])%mod;
		// 	}
		// 	for(int j=1;j<=i;j++)
		// 		f[i]=(f[i]+f[j-1]*g[j])%mod;
		// 	cout<<f[i]<<endl;
		// }

		// memset(g,0,sizeof(g));
		// g[0]=1;
		// for(int i=1;i<=n+1;i++)
		// 	for(int j=0;j<i;j++)
		// 		g[i]=(g[i]+g[j]*f[i-j-1]%mod*qpow((i-j-1)*j))%mod;
		// cout<<g[n+1];
	}
	return 0;
}