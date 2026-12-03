#include<iostream>
#include<cstdio>
#include<map>
#define int long long
#define uint unsigned long long 
using namespace std;
bool Test_MLE_Start;
constexpr int N=5005,P=13331,mod=1e9+7;
int CID,_=1,n,p,T,ans=0,a[N],b[N],c[N],fac[N];
map<uint,bool> mp,vis;
bool Test_MLE_End;
inline int reads(){
	char c=getchar();
	int x=0,f=1;
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}while(isdigit(c)){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}return x*f;
}
inline void files(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
inline void clr(){
//	Don't Forget!
	mp.clear(),vis.clear();ans=0;
}
int ksm(int a,int b,int p){
	int ans=1;
	for(;b;b>>=1){
		if(b&1) ans=ans*a%p;
		a=a*a%p;
	}return ans;
}
void dfs(int idx){
	uint h=idx;
	for(int i=1;i<=n;i++) h=h*P+b[i];
	if(vis[h]) return;vis[h]=1;
	if(idx>T){
		uint h=0;int sum=0;
		for(int i=1;i<=n;i++) h=h*P+b[i],sum=(sum+b[i])%mod;
		if(!mp[h]) mp[h]=1,ans=(ans+ksm(p,sum,mod))%mod;
		return;
	}for(int i=1;i<=n;i++){
		for(int L=1;L<=i;L++){
			for(int R=i;R<=n;R++){
				for(int j=L;j<=R;j++) c[j]=b[j],b[j]=i;
				dfs(idx+1);
				for(int j=L;j<=R;j++) b[j]=c[j];
			}
		}
	}
}
signed main(){
//	printf("%lf Mb\n",(&Test_MLE_Start-&Test_MLE_End+1)/1024.0/1024.0);
	files();
	CID=reads(),_=reads();
	while(_--){
		clr();n=reads(),p=reads();
		int ss=0;uint hh=0;
		for(int i=1;i<=n;i++) a[i]=b[i]=reads();
		for(T=0;T<=n;T++) vis.clear(),dfs(1);
		printf("%lld\n",ans);
	}return 0;
}
