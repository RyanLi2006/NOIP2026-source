#include<bits/stdc++.h>
#define int long long
using namespace std;
const int TT=1000000007;
int c,T,n,p,a[17],f[17][17][300];
namespace dhcio{
	inline int read(){
		char ch=getchar();int ret=0,f=1;
		while(ch<'0'||ch>'9'){if(ch=='-') f=-f;ch=getchar();}
		while(ch>='0'&&ch<='9') ret=(ret<<3)+(ret<<1)+(ch&15),ch=getchar();
		return ret*f;
	}
	inline void write(int x){
		if(x<0) x=-x,putchar('-');
		if(x>9) write(x/10);
		putchar('0'+x%10);
	}
}
using namespace dhcio;
int QSM(int x,int y){
	int sum=1;
	while(y){
		if(y&1) sum=sum*x%TT;
		x=x*x%TT,y>>=1;
	}
	return sum;
}
void solve(){
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	if(c==3){
		int ans=0;
		memset(f,0,sizeof f);
		f[0][1][0]=1;
		for(int i=0;i<n;i++)
		for(int j=1;j<=n;j++)
		for(int jj=j;jj<=n;jj++)
		for(int k=0;k+jj<=300;k++)
		  f[i+1][jj][k+jj]=(f[i+1][jj][k+jj]+f[i][j][k])%TT;
		for(int jj=1;jj<=n;jj++)
		for(int k=0;k<=300;k++)
		  ans=(ans+f[n][jj][k]*QSM(p,k))%TT;
		write(ans),putchar('\n');
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--) solve();
	return 0;
}
/*
3 1
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
*/
