#include<bits/stdc++.h>
#define rep(a,b,c) for(int a=b;a<=c;a++)
#define int long long
using namespace std;
typedef long long ll;
void dance(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
inline int read(){
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
	return s*w;
}
const int MAX=5007,MOD=1e9+7;
int n,a[MAX],b[MAX],p;
bool vis[MAX*MAX];
ll qpow[MAX],ans;
void dfs(){
	
	int hash=0,sum=0;
	rep(i,1,n){
		hash*=(n+1);
		hash+=b[i];
		sum+=b[i];
	}
	if(vis[hash])return ;
	vis[hash]=1;
	
	ans=(ans+qpow[sum])%MOD;
	/*
	rep(i,1,n){
		printf("%d ",b[i]);
	}
	printf("sum=%d ans+=%lld\n",sum,qpow[sum]);
	puts("");
	*/
	int h[8];
	for(int j=1;j<=n;j++){
		h[j]=b[j];
	}
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				
				for(int j=l;j<=r;j++){
					b[j]=i;
				}
				dfs();
				for(int j=1;j<=n;j++){
					b[j]=h[j];
				}
			}
		}
	}
}
void solve(){
	n=read(),p=read();
	ans=0;
	qpow[0]=1;
	rep(i,1,36){
		qpow[i]=qpow[i-1]*p%MOD;
	}
	rep(i,1,n){
		a[i]=read();
		b[i]=a[i];
	}
	dfs();
	memset(vis,0,sizeof(vis));
	printf("%lld\n",ans);
}
int C,T;
signed main(){
	dance();
	C=read(),T=read();
	while(T--)solve();
	return 0;
}
