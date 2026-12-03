#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7;
const int N=5005;
int n,p;
int a[6],nu[15];
const int M=7e5+5;
bool vis[M];
int pre[105];
int ans=0;
void dfs(int pos){
	int b[6];
				int num=pos;
				for(int i=0;i<=5;++i){
					b[i]=num%10;
					num/=10;
				}
	int sum=0;
	for(int i=0;i<n;++i)sum+=b[i];
	ans=(ans+pre[sum])%mod;
	for(int l=0;l<n;++l){
		for(int r=l;r<n;++r){
			for(int k=l;k<=r;++k){
				int c[6];
				for(int i=0;i<l;++i)c[i]=b[i];
				for(int i=l;i<=r;++i)c[i]=k+1;
				for(int i=r+1;i<6;++i)c[i]=b[i];
				int cnt=0;
				for(int i=0;i<6;++i)cnt+=c[i]*nu[i];
				if(!vis[cnt]){
					vis[cnt]=true;
					dfs(cnt);
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cc,T;
	scanf("%d%d",&cc,&T);
	while(T--){
		ans=0;
		memset(vis,0,sizeof(vis));
		scanf("%d%d",&n,&p);
		for(int i=0;i<n;++i)scanf("%d",&a[i]);
		nu[0]=1;
		int cnt=0;
		for(int i=0;i<n;++i){
			cnt+=nu[i]*a[i];
			nu[i+1]=nu[i]*10;
		}
		pre[0]=1; 
		for(int i=1;i<=40;++i){
			pre[i]=1ll*pre[i-1]*p%mod;
		}
		vis[cnt]=true;
		dfs(cnt);
		printf("%d\n",ans);
	}
	return 0;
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
