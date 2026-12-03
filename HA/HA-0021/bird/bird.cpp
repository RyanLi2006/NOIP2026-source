#include<bits/stdc++.h>
using namespace std;
#define intt long long
namespace IO{
	inline intt read(){
		intt x=0,f=1;char ch=getchar();
		for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')f=-1;
		for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<3)+(x<<1)+ch-'0';
		return x*f;
	}
	inline void write(intt x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)write(x/10);
		putchar(x%10+'0');return;
	}
	inline void print(intt x,bool fl=1){
		write(x);if(fl)putchar('\n');
		else putchar(' ');return;
	}
}using namespace IO;
namespace Code{
	#define For(i,a,b) for(intt i=a;i<=b;i++)
	#define Rep(i,a,b) for(intt i=a;i>=b;i--)
	#define mk make_pair
	#define pb push_back
	typedef pair<intt,intt>PII;
	typedef vector<intt>Vntt;
	const intt N=5010,mod=1e9+7;
	intt f[N][N],A[N],pre[N];
	inline void main(){
		intt n=read(),p=read();
		For(i,1,n)A[i]=read();
		pre[0]=1;
		For(i,1,n)pre[i]=pre[i-1]*p%mod;
		f[0][0]=1;
		For(i,1,n)For(j,0,n){
			f[i][j]=0;
			if(j>=i)For(t,0,n){
				f[i][j]+=f[i-1][t]*pre[j];
				f[i][j]%=mod;
			}
			else if(j==0)For(t,0,i-1){
				f[i][j]+=f[i-1][t]*pre[j];
				f[i][j]%=mod;
			}
			else For(t,1,j){
				f[i][j]+=f[i-1][t]*pre[j];
				f[i][j]%=mod;
			}
		}
		intt Ans=0;
		For(i,1,n)For(j,0,n){
		//	cout<<i<<' '<<j<<' '<<f[i][j]<<endl;
		}
		For(i,0,n)Ans+=f[n][i],Ans%=mod;
		print(Ans,1);
		return;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	intt c=read(),T=read();
	while(T--)Code::main();
	return 0;
}

