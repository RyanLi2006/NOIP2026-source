#include<bits/stdc++.h>
using namespace std;
#define int long long

int read(){
	int s=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		s=s*10+c-'0';
		c=getchar(); 
	}
	return s*f; 
}
const int N=5005;
const int mod=1e9+7;

int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}return res;
}

int f[N*N];
int b[N],a[N];
int n,p;
void dfs(int d){
	if(d==n+1){
		for(int i=1;i<=n;i++){
			if(a[i]!=b[i]){
				int flag=1;
				for(int j=min(i,a[i]);j<=max(i,a[i]);j++)
					if(a[j]!=a[i]){
						flag=0;
						break;
					}
				if(!flag)return;
				else if(a[i]==0)return;
			}
		}
		int s=0;
		for(int i=1;i<=n;i++)s+=a[i];
//		for(int i=1;i<=n;i++)printf("%lld ",a[i]);puts("");
		f[s]++;return;
	}
	for(int i=0;i<=n;i++){
		a[d]=i;
		dfs(d+1);
	}
}
int solve(){
	n=read(),p=read();
	for(int i=1;i<=n;i++)b[i]=read();
	for(int i=0;i<=n*n;i++)f[i]=0;
	dfs(1);
	int res=0;
	for(int i=0;i<=n*n;i++)
		res=(res+qpow(p,i)*f[i]%mod)%mod;
	return res;
}

signed main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	
	int c=read(),T=read();
	while(T--){
		printf("%lld\n",solve());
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

3
28
19



*/
