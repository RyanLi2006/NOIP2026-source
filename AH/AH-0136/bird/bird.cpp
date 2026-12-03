#include<bits/stdc++.h>
using namespace std;
#define mod 1000000007
#define N 10000
int vis[7000006];
long long tot=0,p;
long long fast_pow(long long a,int b){
	long long ans=1;
	while(b){
		if(b%2){
			ans=ans*a%mod;
		}
		a=a*a%mod;
		b/=2;
	}
	return ans;
}
int deal(int a){
	int ans=0;
	while(a){
		ans+=a%10;
		a/=10;
	}
	return ans;
}
int deal2(int a,int l,int r,int t,int w){
	int num[w+1],h=0;
	memset(num,0,sizeof(num));
	while(a){
		num[++h]=a%10;
		a/=10;
	}
	for(int i=1;i<=(w/2);i++){
		swap(num[i],num[w+1-i]);
	}
	for(int i=l;i<=r;i++){
		num[i]=t;
	}
	int ans=0;
	for(int i=1;i<=w;i++){
		ans=ans+num[i];
		ans=ans*10;
	}
	ans/=10;
	return ans;
}
void deal3(int a){
	tot=(tot+fast_pow(p,a))%mod;
}
void dfs(int u,int w){
	if(vis[u]){
		return ;
	}
	vis[u]=deal(u);
	deal3(vis[u]);
	int cnt=u;
	for(int i=1;i<=w;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=w;k++){
				cnt=deal2(u,j,k,i,w);
				dfs(cnt,w);
			}
		}
	}
}
int c,t,n,sam[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	int sta=0;
	while(t--){
		scanf("%d%lld",&n,&p);
		sta=0,tot=0;
		for(int i=1;i<=n;i++){
			scanf("%d",&sam[i]);
			sta=sta*10+sam[i];
		}
		dfs(sta,n);
		printf("%lld\n",tot);
	}
	
	
	return 0;
}
