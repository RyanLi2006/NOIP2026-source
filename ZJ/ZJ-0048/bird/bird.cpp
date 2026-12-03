#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=10,TT=1e9+7;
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
int n,ans,p;
int a[N],b[N];
int f[N][N];
int c[N];
inline void add(int &x,int y){x=(x+y);if(x>=TT)x-=TT;}
void check(){
	memset(f,0,sizeof f);
	for(int i=1;i<=n;i++)if(b[i]==i)f[i][i]=1;
	for(int l=n;l>=1;l--)
	for(int r=l+1;r<=n;r++){
		if(l<=b[l] && b[l]<=r)f[l][r]|=f[l+1][r];
		if(l<=b[r] && b[r]<=r)f[l][r]|=f[l][r-1];
		for(int k=l;k<r;k++)f[l][r]|=(f[l][k]&f[k+1][r]);
	}
	for(int i=1;i<=n;i++)c[i]=b[i];
	for(int l=1;l<=n;l++)
	for(int r=l;r<=n;r++){
		if(f[l][r]){
			for(int k=l;k<=r;k++)c[k]=-1;
		}
	}
	int flg=1;
	for(int i=1;i<=n;i++){
		if(c[i]==-1)continue;
		flg&=(c[i]==a[i]);
	}
	if(flg==0)return;
	int now=1;
	for(int i=1;i<=n;i++){
		int T=b[i];
		while(T--)now=now*p%TT;
	}
	ans=(ans+now)%TT;
}
void dfs(int x){
	if(x==n+1){
		check();
		return;
	}
	for(int i=0;i<=n;i++)b[x]=i,dfs(x+1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid=read(),T=read();
	while(T--){
		n=read(),p=read();ans=0;
		for(int i=1;i<=n;i++)a[i]=read();
		int flg=1;
		for(int i=1;i<=n;i++)flg&=(a[i]==i);
//		if(flg){
//			int now=0,pw=1;
//			for(int i=1;i<=n;i++)pw=pw*p%TT,add(now,pw);
//			pw=now;now=1;while(n--)now=now*pw%TT;
//			write(now);putchar('\n');continue;
//		}
		dfs(1);
		write(ans);putchar('\n');
	}
	return 0;
}
