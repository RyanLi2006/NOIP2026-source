#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
	while(isdigit(c)) x=(x<<3)+(x<<1)+(c^48),c=getchar();return x*f;
}
const int N=5005,mod=1e9+7,hsmod=998344353;
int C,t,n,p,a[N],sum,res,qzh[N],hs,_,c[N],d[N];
map<int,bool> hsh;
int qpow(int x,int k){
	if(k==0) return 1;
	if(k==1) return x;
	int m=qpow(x,k>>1);
	if(k&1) return m*m%mod*x%mod;
	return m*m%mod;
}
bool b[N];
void dfs(int x){
	b[x]=1;
	if(x==n+1){
		int hs=0,_=1,sum=0;
		for(int i=1;i<=n;++i) sum+=c[i];
		for(int i=1;i<=n;++i) hs+=_*c[i]%hsmod,_=_*89%hsmod;
		if(hsh[hs]) return;
		hsh[hs]=1;
//		for(int i=1;i<=n;++i) cout<<b[i]<<' ';
//		cout<<"---\n";
		res+=qpow(p,sum),res%=mod;
		return;
	}
//		for(int j=x;j<=i;++j){//将[x,i]赋值为j 		
//			sum-=(qzh[i]-qzh[x-1]),sum+=(i-x+1)*j;
//			for(int k=x;k<=i;++k) b[k]=j;
//			bool flag=1;
//			for(int k=1;k<=n;++k) if(!b[k]){dfs(k);flag=0;}
//			if(flag) dfs(n+1);
//			sum+=(qzh[i]-qzh[x-1]),sum-=(i-x+1)*j;
//		}
	bool flag=1;
	for(int k=1;k<=n;++k) if(!b[k]){dfs(k);flag=0;}
	if(flag) dfs(n+1);
	for(int lft=1;lft<=x;++lft)
		for(int rgt=x;rgt<=n;++rgt){
			for(int j=lft;j<=rgt;++j) d[j]=c[j],c[j]=x;
			bool flag=1;
			for(int k=1;k<=n;++k) if(!b[k]){dfs(k);flag=0;}
			if(flag) dfs(n+1);
			for(int j=lft;j<=rgt;++j) c[j]=d[j];
		}
	b[x]=0;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read(),t=read();
	while(t--){
		hsh.clear();
		n=read(),p=read(),sum=res=hs=0,_=1;
		for(int i=1;i<=n;++i)
			c[i]=a[i]=read(),sum+=a[i],qzh[i]=qzh[i-1]+a[i],
			hs+=_*a[i]%hsmod,_=_*89%hsmod,b[i]=0;
		hsh[hs]=1;
		res=qpow(p,sum);
		//for(int i=1;i<=n;++i) for(int j=i;j<=n;++j)
		for(int i=1;i<=n;++i) dfs(i);
		cout<<res<<'\n';
	}
	return 0;
}//3我写炸了，耗费很长时间，想的有问题。2看出来分块能得不少分，但是没时间调了。明年卷土重来吧。先保个底。 
