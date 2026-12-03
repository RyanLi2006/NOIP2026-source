#include <bits/stdc++.h>
using namespace std;
const int maxn=5e5+5,mod=1e9+7,p1=20000003,p2=10000007,bs=233;
int read(){
	int f=1,x=0;
	char ch=getchar();
	while (ch<'0'||ch>'9'){
		if (ch=='-') f*=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}return f*x;
}
int c,t,n,p,a[maxn],d[maxn];
int l[maxn],r[maxn],tmp[maxn],res;
bool vis1[p1],vis2[p2];
int qpow(int x,int n){
	int res=1;
	while (n){
		if (n&1) res=(res*x)%mod;
		x=(x*x)%mod,n>>=1;
	}return res;
}
void dfs(int x){
	if (x==n+1){
		int sum=0,hsh1=0,hsh2=0;
		for (int i=1;i<=n;i++)
			hsh1=(hsh1*bs+d[i]+1)%p1;
		for (int i=1;i<=n;i++)
			hsh2=(hsh2*bs+d[i]+1)%p2;
		if (vis1[hsh1]&&vis2[hsh2]) return;
		vis1[hsh1]=vis2[hsh2]=true;
		for (int i=1;i<=n;i++) sum+=d[i];
		res=(res+qpow(p,sum))%mod;
		return;
	}
	l[x]=0,r[x]=0;
	dfs(x+1);
	for (int i=1;i<=x;i++){
		for (int j=x;j<=n;j++){
			for (int k=i;k<=j;k++) tmp[k]=d[k];
			for (int k=i;k<=j;k++) d[k]=x;
			dfs(x+1);
			for (int k=i;k<=j;k++) d[k]=tmp[k];
			for (int k=i;k<=j;k++) tmp[k]=0;
		}
	}return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while (t--){
		memset(l,0,sizeof l);
		memset(r,0,sizeof r);
		memset(vis1,false,sizeof vis1);
		memset(vis2,false,sizeof vis2);
		n=read(),p=read();
		res=0;
		for (int i=1;i<=n;i++)
			d[i]=a[i]=read();
		dfs(1);
		cout<<res<<'\n';
	}
	return 0;
}
/*
AFO.
The Last Dance
*/
