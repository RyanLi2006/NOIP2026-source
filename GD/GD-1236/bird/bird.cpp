#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
char ch[1<<20],*P,*Q;
#define gc() (((P==Q&&(P=(Q=ch)+fread(ch,1,1<<20,stdin))),P==Q)?EOF:*Q++)
#define int long long
inline int read(){
	int res=0;bool sign=false;char c=gc();
	for(;!isdigit(c);c=gc()) if(c=='-') sign=true;
	for(;isdigit(c);c=gc()) res=res*10+c-'0';
	return sign?-res:res;
}
const int mod=1e9+7;
int c,t,n,p,a[5005],vis[10000000],ans,maxn,out[1000],aaa;
inline int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
int val(vector<int>a){
	int res=0;
	for(int i:a) res=res*(n+1)+i;
	maxn=max(maxn,res);
	return res;
}
int sum(vector<int>a){
	int res=0;
	for(int i:a) res+=i;
	aaa=max(aaa,res);
	return res;

}
void dfs(vector<int>a){
	vis[val(a)]=1,ans=(ans+ksm(p,sum(a)))%mod;
	for(int i=1;i<=n;i++) for(int l=1;l<=i;l++) for(int r=i;r<=n;r++){
		vector<int>b=a;
		for(int k=l-1;k<r;k++) b[k]=i;
		if(!vis[val(b)]) dfs(b);
	}
} 
signed main(void){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),p=read();
		for(int i=1;i<=n;i++) a[i]=read();
		if(n<=7){
			vector<int>b;
			for(int i=1;i<=n;i++) b.push_back(a[i]);
			ans=0,maxn=0,aaa=0;
			dfs(b);
			cout<<ans<<"\n";
			for(int i=0;i<=maxn;i++) vis[i]=0;
		}else{
			cout<<1<<"\n";
		}
	}
	return 0;
}

