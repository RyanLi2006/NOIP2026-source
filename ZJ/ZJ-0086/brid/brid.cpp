#include<bits/stdc++.h>
#define raed read
#define Spa putchar(' ')
#define Nxt puts("")
#define Pline puts("---------------------------")
namespace FastIO{
	int read_x,read_f,write_top;
	char read_char;
	int write_st[20];
	inline int read(int &x){
		x=0,read_f=1;
		read_char=getchar();
		while(!isdigit(read_char)){
			if(read_char=='-')read_f=-1;
			read_char=getchar();
		}
		while(isdigit(read_char)){
			x=(x<<1)+(x<<3)+(read_char-'0');
			read_char=getchar();
		}
		return x*=read_f;
	}
	inline int read(){
		read_x=0,read_f=1;
		read_char=getchar();
		while(!isdigit(read_char)){
			if(read_char=='-')read_f=-1;
			read_char=getchar();
		}
		while(isdigit(read_char)){
			read_x=(read_x<<1)+(read_x<<3)+(read_char-'0');
			read_char=getchar();
		}
		return read_x*read_f;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		do{
			write_st[++write_top]=x%10;
			x/=10;
		}while(x);
		while(write_top)putchar(write_st[write_top--]+'0');
		return ;
	}
	inline void tomax(int &x,int y){
		if(x<y)x=y;
		return ;
	}
	inline void tomin(int &x,int y){
		if(x>y)x=y;
		return ;
	}
}
using namespace FastIO;
using namespace std;
const int N=5005,mod=1e9+7;
int n,p;
int a[N];
int add(int x,int y){
	x+=y;
	return x>=mod?x-mod:x;
}
void toadd(int &x,int y){
	((x+=y)>=mod)&&(x-=mod);
}
int sub(int x,int y){
	x-=y;
	return x<0?x+mod:x;
}
void tosub(int &x,int y){
	((x-=y)<0)&&(x+=mod);
}
int mul(int x,int y){
	long long res=1ll*x*y;
	return res>=mod?res%mod:res;
}
void tomul(int &x,int y){
	x=mul(x,y);
}
int binpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)tomul(res,a);
		b>>=1;
		tomul(a,a);
	}
	return res;
}
namespace Subtask1{
const int N=20;
int f[N][N],pw[N];
void solve(){
	pw[0]=1;
	for(int i=1;i<=n;i++)
		pw[i]=mul(pw[i-1],p);
	
	f[0][0]=1;
	for(int i=0;i<n;i++){
		for(int j=0;j<=i;j++){
			if(!f[i][j])continue; 
			for(int k=j+1;k<=n;k++){
				if(k>i+1){
					toadd(f[i+1][i+1],mul(f[i][j],pw[k]));
				}else{
					toadd(f[i+1][j],mul(f[i][j],pw[k]));
				}
			}
		}
	}
//	write(f[1][0]),Nxt;
	int ans=0;
	for(int j=0;j<=n;j++)
		toadd(ans,f[n][j]);
	write(ans),Nxt;
}
}
namespace Subtask2{
int pw[N*N],g[N],f[N],dp[N],pre[N];
void solve(){
	pw[0]=1;
	for(int i=1;i<=n*n;i++)
		pw[i]=mul(pw[i-1],p);
	
	g[0]=1;
	for(int i=1;i<=n;i++){
		g[i]=0;
		for(int j=1;j<=i;j++)
			toadd(g[i],mul(g[i-1],pw[j]));
	}
	
	f[0]=1;
	for(int i=1;i<=n;i++){
		f[i]=g[i];
//		if(i==n)write(g[i]),Nxt;
		if(i==n)write(i-1),Spa,write(g[0]),Spa,write(f[i-1]),Spa,write(pw[1*(i-1)]),Nxt;
		for(int j=1;j<i;j++)
			toadd(f[i],mul(i-j,mul(mul(g[j-1],f[i-j]),pw[j*(i-j)])));
	}
//	write(f[n]),Nxt;
//	write(g[2]),Nxt;
	dp[0]=1,pre[0]=1;
	for(int i=1;i<=n;i++){
		dp[i]=f[i];
//		if(i==n)write(f[n]),Nxt;
		for(int j=2;j<=i;j++)
			toadd(dp[i],mul(f[i-j+1],pre[j-2]));
//		write(dp[i]),Nxt;
		pre[i]=add(pre[i-1],dp[i]);
	}
	write(pre[n]),Nxt;
}
}
namespace Subtask3{
const int M=1e6+5;
bool vis[M];
int encode(int *b){
	int hsh=0;
	for(int i=1;i<=n;i++)
		hsh=hsh*10+b[i];
	return hsh;
}
void decode(int *b,int hsh){
	for(int i=n;i>=1;i--)
		b[i]=hsh%10,hsh/=10;
}
int ans;
void dfs(int hsh){
	if(vis[hsh])return ;
	vis[hsh]=1;
	int b[15],tmp[15];
	decode(b,hsh);
//	for(int i=1;i<=n;i++)
//		write(b[i]),Spa;
//	Nxt;
	int S=0;
	for(int i=1;i<=n;i++)
		S+=b[i];
	toadd(ans,binpow(p,S));
	for(int x=1;x<=n;x++){
		for(int i=1;i<=n;i++)
			tmp[i]=b[i];
		for(int i=x;i>=1;i--){
			tmp[i]=x;
			dfs(encode(tmp));
		}
		
		for(int i=1;i<=n;i++)
			tmp[i]=b[i];
		for(int i=x;i<=n;i++){
			tmp[i]=x;
			dfs(encode(tmp));
		}
	}
}
void solve(){
	memset(vis,0,sizeof(vis));
	
	int hsh=encode(a);
	ans=0;
	dfs(hsh);
	write(ans),Nxt;
}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int type,t;
	read(type),read(t);
	while(t--){
		read(n),read(p);
		for(int i=1;i<=n;i++)
			read(a[i]);
		Subtask1::solve();
//		if(type==3)Subtask1::solve();
//		else if(type==4)Subtask2::solve();
//		else if(type==5)Subtask2::solve();
//		else if(type==10)Subtask2::solve();
//		else if(type==12)Subtask2::solve();
//		else if(type==13)Subtask2::solve();
//		else if(type==20)Subtask2::solve();
//		else if(type==21)Subtask2::solve();
	}
}
/*
0 1
3 1
0 0 0

0 0 0

1 0 0

1 1 0
1 2 0
2 2 0
0 2 0


1 1 1
1 2 1
1 2 2
1 1 2
1 1 3
1 2 3

2 2 1
2 2 2
2 2 3
2 3 3
3 3 3
3 2 3
3 2 2

1 3 3



0 2 2
0 2 3
0 3 3

1 0 3
0 0 3
*/