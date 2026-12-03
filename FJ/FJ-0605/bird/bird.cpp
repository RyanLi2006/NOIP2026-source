#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e6+10,INF=LLONG_MAX,mod=1e9+7;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')if(c=='-')f=-1,c=getchar();
	while('0'<=c&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
} 
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
int c,t,n,p,a[N],b[N],ans;
bool vis[N];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res%mod*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res%mod;
}
void dfs(int x){
	if(x>n){
		int s=0;
		for(int i=1;i<=n;i++){
			b[i]+=b[i-1];
		}
		for(int i=1;i<=n;i++)s=s%mod+b[i]%mod;
		ans=ans%mod+qpow(p,s);
		return;
	}
	dfs(x+1);
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			b[l]=b[r]=0;
			b[l]+=x;
			b[r+1]-=x;
			dfs(x+1);
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),p=read();
		for(int i=1;i<=n;i++)a[i]=read();
		dfs(1);
		write(ans),putchar('\n');
	}
} 
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
