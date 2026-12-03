#include<bits/stdc++.h>
using namespace std;
const int Q=1e9+7,M=1e6+3,N=5020;
int cc,t,n,a[N],c[N],h[M],cnt;
long long p,ans;
unsigned long long b[N];
struct Node{
	int r;
	unsigned long long x;
}e[M<<3];
long long ksm(long long n,long long m){
	long long ret=1;
	while(m){
		if(m&1)ret=ret*n%Q;
		n=n*n%Q,m>>=1;
	}
	return ret;
}
void dfs(int s,unsigned long long hash){
	int hash2=hash%M;
	for(int i=h[hash2];i;i=e[i].r){
		if(e[i].x==hash)return;
	}
	e[cnt].x=hash,e[cnt].r=h[hash2],h[hash2]=cnt++,ans=(ans+ksm(p,s))%Q;
	int a2[n+1];
	for(int i=1;i<=n;i++)a2[i]=c[i];
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++)c[j]=i,hash+=b[j]*(c[j]-a2[j]),s+=(c[j]-a2[j]);
				dfs(s,hash);
				for(int j=l;j<=r;j++)hash+=b[j]*(a2[j]-c[j]),s+=(a2[j]-c[j]),c[j]=a2[j];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	b[0]=1;
	for(int i=1;i<N;i++)b[i]=b[i-1]*2027;
	scanf("%d%d",&cc,&t);
	while(t--){
		int s=0;
		unsigned long long hash=0;
		scanf("%d%lld",&n,&p),cnt=1,ans=0;
		for(int i=1;i<=n;i++)scanf("%d",&a[i]),c[i]=a[i],s+=c[i],hash+=c[i]*b[i];
		memset(h,0,sizeof h);
		dfs(s,hash),printf("%lld\n",ans);
	}
}