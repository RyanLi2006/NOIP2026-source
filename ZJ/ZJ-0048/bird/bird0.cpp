#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=505,TT=1e9+7;
int read(){
	int ret=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')ret=ret*10+ch-'0',ch=getchar();
	return ret*f;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int n,p;
int pw[N],sum[N];
int f[N][N];
int h[N][N];
int g[N],a[N];
inline void add(int &x,int y){x=(x+y);if(x>=TT)x-=TT;}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid=read(),T=read();
	while(T--){
		n=read(),p=read();
		pw[0]=1;for(int i=1;i<=n+1;i++)pw[i]=pw[i-1]*p%TT;
		sum[0]=1;for(int i=1;i<=n+1;i++)sum[i]=(sum[i-1]+pw[i])%TT;
		memset(f,0,sizeof f);memset(h,0,sizeof h);
		for(int i=1;i<=n+1;i++)f[i][i]=h[i][i]=pw[i],f[i][i-1]=h[i][i-1]=1;
			for(int l= n ;l>=1;l--)
			for(int r=l+1;r<=n;r++){
				int slr=(sum[r]-sum[l-1]+TT)%TT;
				int plr=(sum[r-1]-sum[l]+TT)%TT;
				add(f[l][r],f[l+1][r]*slr%TT);
				add(f[l][r],f[l][r-1]*slr%TT);
				add(f[l][r],TT-(plr*plr%TT*(pw[l]+pw[r])*plr%TT+pw[l]*pw[r])%TT*f[l+1][r-1]%TT);
				for(int k=l;k<r;k++)add(f[l][r],(((k-l)&1)?1:TT-1)*f[l][k]%TT*f[k+1][r]%TT);	
		}
		a[0]=0;for(int i=1;i<=n;i++)a[i]=read();a[n+1]=0;
		memset(g,0,sizeof g);g[0]=1;
		for(int r=1;r<=n+1;r++){
			if(a[r]==r)continue;
			add(g[r],g[r-1]*pw[a[r]]%TT);
			for(int l=1;l<r;l++){
				if(      l     <=a[ r ] && a[ r ]<=r-1)continue;
				if(max(1ll,l-1)<=a[l-1] && a[l-1]<=r-1)continue;
				add(g[r],pw[a[r]]*g[l-1]%TT*f[l][r-1]%TT);
			}
		}
		write(g[n+1]);putchar('\n');
	}
	return 0;
}
