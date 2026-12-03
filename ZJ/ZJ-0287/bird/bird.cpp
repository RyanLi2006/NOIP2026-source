#include<iostream>
#include<cstring>
#define int long long
using namespace std;
const int N=110,mod=1e9+7;
int t,n,p,a[N],sum[N],f[N][N*N];
inline int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1)
			res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
inline int read(){
	char c=getchar();
	int num=0,op=1;
	while(c<'0'||c>'9'){
		if(c=='-')
			op=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
		num=num*10+c-'0',c=getchar();
	return num*op;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	t=read(),t=read();
	while(t--){
		memset(f,0,sizeof f);
		int n=read(),p=read();
		for(int i=1;i<=n;i++)
			a[i]=read(),sum[i]=sum[i-1]+a[i];
		f[0][0]=1;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=i*i&&j+a[i]<N*N;j++)
				f[i][j+a[i]]=(f[i][j+a[i]]+f[i-1][j])%mod;
			for(int j=1;j<=i;j++){
				if(j==i&&a[i]==i)
					continue;
				for(int k=0;k<=i*i&&j*(i-j+1)<N*N;k++)
					f[i][k+j*(i-j+1)]=(f[i][k+j*(i-j+1)]+f[j-1][k])%mod;
			}
			for(int j=1;j<i;j++){
				for(int k=0;k<=i*i&&i*(i-j+1)<N*N;k++)
					f[i][k+i*(i-j+1)]=(f[i][k+i*(i-j+1)]+f[j-1][k])%mod;
			}
		}
		int res=0;
		for(int i=1;i<=n*n;i++){
//			cout<<f[n][i]<<' ';
			if(f[n][i])
				res=(res+f[n][i]*qmi(p,i)%mod)%mod;
		}
//		cout<<endl;
		cout<<res<<endl;
	}
}
/*
7 7 8 7 8 9
0 1 3 3 3 3 3 2 1
*/