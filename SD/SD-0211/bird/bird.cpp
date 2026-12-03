#include<bits/stdc++.h>
#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#include<queue>
#include<stack>
#include<vector>
#include<cstring>
#include<map>
#include<set>
#define r read()
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=0;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch&15);ch=getchar();}
	return f?x:-x;
}
const int N=5005,mod=1e9+7,maxn=2e5+3;
int c,T,a[N],n,p,b[N],ans;
bool vis[maxn];
int quick_power(int bas,int p){
	int res=1;
	while(p){
		if(p&1)res=1ll*bas*res%mod;
		bas=1ll*bas*bas%mod;
		p>>=1;
	}
	return res;
}
int val(){
	int res=0;
	for(int i=1;i<=n;i++)res+=b[i];
	return res;
}
int id(){
	int res=0;
	for(int i=1;i<=n;i++)res+=b[i]*quick_power(7,i-1);
	return res;
}
void fugai(int ls,int lr,int x){
	for(int i=ls;i<=lr;i++)b[i]=x;
}
void huanyuan(int ls,int lr,int c[]){
	for(int i=ls;i<=lr;i++)b[i]=c[i];
}
void dfs(){
	int tmp=id();
	if(vis[tmp])return;
	int c[7];
	vis[tmp]=true;
	ans=(0ll+ans+quick_power(p,val()))%mod;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++)c[j]=b[j];
		for(int ls=i;ls>=1;ls--){
			for(int lr=i;lr<=n;lr++){
				fugai(ls,lr,i);
				dfs();
				huanyuan(ls,lr,c);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=r,T=r;
	while(T--){
		n=r,p=r,ans=0;
		for(int i=1;i<=n;i++)a[i]=b[i]=r;
		memset(vis,false,sizeof(vis));
		if(n==1){
			if(a[1]==0)printf("%d\n",(1+p)%mod);
			else printf("%d\n",p);
		}
		else if(n<=6){
			dfs();
			printf("%d\n",ans);
		}
		else printf("%lld\n",(0ll+quick_power(p,2*n)+quick_power(p,3*n))%mod);
	}
	return 0;
}
