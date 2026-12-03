#include<bits/stdc++.h>
#define ll long long
#define lc p<<1
#define rc p<<1|1
#define ull unsigned long long
using namespace std;
namespace IO{
	bool Isdigit(char c){return c>='0'&&c<='9';}
	template<typename T>inline void read(T &x){
		x=0;char c=getchar();bool f=0;
		while(!Isdigit(c)){if(c=='-')f=1;c=getchar();}
		while(Isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
		x=f?-x:x;
	}
}
using namespace IO;
const int N=510,Mod=1e9+7;
int cc,T,n,p,a[N],P[N],fac[N],Inv[N],Num[N][N],f[N][2],g[N][N][N],Val[N][N],Sum[N][N];
inline int Qpow(int a,int b){
	int Res=1;
	while(b){
		if(b&1)Res=1LL*Res*a%Mod;
		a=1LL*a*a%Mod;
		b>>=1;
	}
	return Res;
}
void Init(){
	fac[0]=fac[1]=1;
	for(int i=2;i<=n;i++)fac[i]=1LL*fac[i-1]*i%Mod;
	Inv[n]=Qpow(fac[n],Mod-2);
	for(int i=n;i>=1;i--)Inv[i-1]=1LL*Inv[i]*i%Mod;
	for(int i=1;i<=n;i++){
		Val[i][0]=1;
		Sum[i][1]=Val[i][1]=Qpow(p,i);
		for(int j=2;j<=n;j++){
			Val[i][j]=1LL*Val[i][j-1]*Val[i][1]%Mod;
			Sum[i][j]=(Sum[i][j-1]+Val[i][j])%Mod;
		}
	}
	for(int i=1;i<=n;i++){
		Num[i][i]=Qpow(p,a[i]);
		for(int j=i+1;j<=n;j++)
			Num[i][j]=1LL*Num[i][j-1]*Qpow(p,a[j])%Mod;
	}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=n;j++)
			for(int k=1;k<=n;k++)
				g[i][j][k]=0;
	for(int i=1;i<=n;i++){
		g[i][i-1][0]=1;
		for(int j=i;j<=n;j++){
			for(int k=0;k<=n;k++)
				for(int l=0;l+k<=n;l++)
					(g[i][j][k+l]+=1LL*g[i][j-1][l]*Val[j][k]%Mod*Inv[k]%Mod)%=Mod;
		}
	}
}
void Solve(){
	read(n),read(p),Init(),a[0]=-1;
	for(int i=1;i<=n;i++)
		read(a[i]);
	for(int i=1;i<=n;i++)f[i][0]=f[i][1]=0;
	f[0][0]=1;
	// cout<<g[1][1][1]<<endl;
	for(int i=1;i<=n;i++){
		f[i][0]=(f[i-1][0]+f[i-1][1])%Mod;
		for(int j=1;j<=i;j++)
			(f[i][1]+=1LL*f[j-1][0]*fac[i-j+1]%Mod*g[j][i][i-j+1]%Mod)%=Mod;
		// cout<<f[i]<<endl;
	}
	printf("%d\n",(f[n][0]+f[n][1])%Mod);
}
int Res,tmp[N][N];
map<ull,bool> Map;
void dfs(int i){
	if(i>n){
		ull Val=0;
		for(int i=1;i<=n;i++)
			Val=131*Val+a[i];
		if(Map[Val])return ;
		// for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<endl;
		Map[Val]=1;
		int Num=1;
		for(int i=1;i<=n;i++)
			Num=1LL*Num*Qpow(p,a[i])%Mod;
		return (Res+=Num)%=Mod,void();
	}
	dfs(i+1);
	int x=P[i];
	for(int l=1;l<=x;l++)
		for(int r=x;r<=n;r++){
			for(int j=l;j<=r;j++)tmp[i][j]=a[j],a[j]=x;
			dfs(i+1);
			for(int j=l;j<=r;j++)a[j]=tmp[i][j];
		}
}
void Solve_(){
	read(n),read(p),Res=0;
	for(int i=1;i<=n;i++)read(a[i]);
	for(int i=1;i<=n;i++)P[i]=i;
	do{
		dfs(1);
	}while(next_permutation(P+1,P+n+1));
	printf("%d\n",Res);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(cc),read(T);
	while(T--){
		if((cc>=4&&cc<=5)||(cc==10)||(cc>=12&&cc<=13)||(cc>=20&&cc<=21))Solve();
		else Solve_();
	}
}