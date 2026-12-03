#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005;
const int Mod=1e9+7;
const int base=13331;
int T,n,p,a[maxn];
int id[maxn],c[maxn];
//bool vis[1000000];
unordered_map<int,bool> vis;
int read(){
	int tot=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')tot=tot*10+ch-'0',ch=getchar();
	return tot*f;
}
int d[maxn],k,ans;
int QSM(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%Mod;
		x=x*x%Mod;
		y>>=1;
	}
	return res%Mod;
}
void dfs(int now){
	if(now>k){
		int sum=0;
		unsigned long long hh=0;
		for(int i=1;i<=n;i++){
			hh=hh*base+d[i];
		}
		if(vis[hh])return;
//		for(int i=1;i<=n;i++)cout<<d[i]<<" ";
//		cout<<endl;
		vis[hh]=1;		
		for(int i=1;i<=n;i++)sum+=d[i];
		ans=(ans+QSM(p,sum%Mod))%Mod;
		return;
	}
	int u=id[c[now]];
	for(int l=1;l<=u;l++)
	for(int r=u;r<=n;r++){
		for(int i=l;i<=r;i++){
			d[i]=u;
		}
		dfs(now+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read();T=read();
	while(T--){
		n=read();p=read();
		ans=0;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int s=0;s<(1<<n);s++){
			k=0;
			for(int i=1;i<=n;i++){
				c[i]=i;
				if(s&(1<<(i-1)))id[++k]=i;
			}
			do{
				for(int i=1;i<=n;i++)d[i]=a[i];
				dfs(1);
			}while(next_permutation(c+1,c+1+k));
		}
		printf("%lld\n",ans);
//		memset(vis,0,sizeof vis);
		vis.clear();
	}
	return 0;
}