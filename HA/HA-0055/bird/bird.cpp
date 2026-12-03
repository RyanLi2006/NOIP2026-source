#include<bits/stdc++.h>
#define N 5005
#define int long long
#define db double
#define ul unsigned long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define rf(i,r,l) for(int i=r;i>=l;i--)
using namespace std;
int C,T,n,m,p,k,op,x,y,z,ans,lst;
int a[N],b[N];
__int128 hshshs;
bool vis[N];
const int mod=1e9+7;
int max(int x,int y){return x>y?x:y;}
int min(int x,int y){return x<y?x:y;}
void ckmax(int &x,int y){if(y>x)x=y;}
void ckmin(int &x,int y){if(y<x)x=y;}
int read(){
	int sum=0;bool f=0;char c=getchar();
	for(;c<48||c>57;c=getchar())if(c==45)f=1;
	for(;c>=48&&c<=57;c=getchar())sum=sum*10+(c&15);
	return f?-sum:sum;
}
int fp(int a,int n){
	int ans=1;
	while(n){
		if(n&1)ans=ans*a%mod;
		a=a*a%mod;
		n>>=1;
	}
	return ans;
}
void add(int &x,int y){x+=y;if(x>=mod)x-=mod;}
void dfs(int i){
	if(i==n+1){
		fo(i,1,n)vis[i]=0;
		fo(i,1,n)
			fo(j,1,n)
				if(vis[j]||a[j]!=b[j])
					fo(k,min(j,b[j]),max(j,b[j]))
						vis[k]=1;
		fo(i,1,n)
			if(vis[i]&&b[i]>i)
				fo(j,i+1,b[i])
					if(!b[j]||(b[j]<j&&b[j]<=i&&i<=j))
						return;
		int S=0;fo(i,1,n)S+=b[i];
		add(ans,fp(p,S));
		return;
	}
	fo(j,min(a[i],1),n)b[i]=j,dfs(i+1);
}
signed main(){
	__builtin_ctz(1);__builtin_popcount(1);
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	C=read();T=read();
	while(T--){
		n=read();p=read();
		fo(i,1,n)a[i]=read();
		ans=0;dfs(1);
		printf("%lld\n",ans);
	}
	return 0; 
} 
