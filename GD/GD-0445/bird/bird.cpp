#include<bits/stdc++.h>
using namespace std;
const int BUFSIZE=1<<20;
char ibuf[BUFSIZE],*Is=ibuf,*It=ibuf;
inline char gc(){if(Is==It)It=(Is=ibuf)+fread(ibuf,1,BUFSIZE,stdin);return Is==It?EOF:*Is++;}
inline int read(){
	int x=0,f=1;char c=gc();
	while(!isdigit(c)){if(c=='-')f=-1;c=gc();}
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=gc();
	return x*f;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10^48);
}
const int N=5005,mod=1e9+7;
int c,T,n,p,a[N],f[N][N],po[N*N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),p=read(),f[0][0]=po[0]=1;
		for(int i=1;i<=n;i++)for(int j=0;j<=i;j++)f[i][j]=0;
		for(int i=1;i<=n*n;i++)po[i]=1ll*po[i-1]*p%mod;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++){
			for(int j=1;j<i;j++){
				int res=0;
				for(int k=1;k<j;k++)
					for(int l=j;l<i;l++)
						res=(res+1ll*f[j][k]*po[k*(l-j+1)+j*(i-l)])%mod;
				res=(res+f[j][j])%mod;
				f[i][j]=res;
			}
			for(int j=1;j<=i;j++){
				int res=0;
				for(int k=0;k<j;k++)res=(res+f[j-1][k])%mod;
				f[i][i]=(f[i][i]+1ll*res*po[i*(i-j+1)]%mod)%mod;
			}
			int res=0;
			for(int j=0;j<i;j++)res=(res+f[i-1][j])%mod;
			f[i][0]=res;
					//f[i]=(f[i]+1ll*f[j-1]*(po[j*(i-j+1)]+po[i*(i-j+1)])%mod)%mod;
			//f[i]=(f[i]+1ll*f[i-1]*po[i]%mod)%mod;
			//if(a[i]!=i)f[i]=(f[i]+1ll*f[i-1]*po[a[i]]%mod)%mod;
			//cout<<f[i]<<'\n';
		}
		int res=0;
		for(int i=0;i<=n;i++)res=(res+f[n][i])%mod;
		write(res),putchar('\n');
	}
    return 0;
}
/*
0 1
3 1
2 1 0


0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
