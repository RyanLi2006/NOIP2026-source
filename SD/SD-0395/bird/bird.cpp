#include<bits/stdc++.h>
#define N 5005
#define P 1000000007
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch))x=x*10+ch-48,ch=getchar();
	return x*f;
}
int n,p,a[N],cnt[50],tmp[10];
bool vis[100010];
void dfs(int x){
	vis[x]=1;
	int sum=0;
	for(int i=n,pw=1;i>=1;i--,pw*=10)sum+=x/pw%10,tmp[i]=x/pw%10;
	cnt[sum]++;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				for(int i=n,pw=1;i>=1;i--,pw*=10)tmp[i]=x/pw%10;
				for(int l=i;l<=j;l++)tmp[l]=k;
				int y=0;
				for(int l=1;l<=n;l++)y=y*10+tmp[l];
				if(!vis[y])dfs(y);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		n=read();p=read();
		for(int i=1;i<=n;i++)a[i]=read();
		if(c<=2){
			for(int i=0;i<=100000;i++)vis[i]=0;
			int x=0,ans=0;
			for(int i=1;i<=n;i++)x=x*10+a[i];
			dfs(x);
			for(int i=0,pw=1;i<=n*n;i++,pw=pw*p%P)ans=(ans+pw*cnt[i]%P)%P,cnt[i]=0;
			printf("%lld\n",ans);
		}
	}
	return 0;
}
