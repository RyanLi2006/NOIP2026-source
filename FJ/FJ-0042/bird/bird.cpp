#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int read();
const int N=5010,mod=1e9+7,base=12311,mod1=1e6;
int cid,t,n,p,a[N],b[N],cnt,ans,d[N],e[N],ha[mod1+10];
bool v[N<<3];
struct node{
	int op,l,r;
}c[N],f[N];
inline int qpow(int x,int y) {
	int sum=1;
	while(y) {
		if(y&1) sum=sum*x%mod;
		x=x*x%mod,y>>=1;
	}
	return sum;
}
inline void dfs1(int k,int cnt1) {
	if(k>cnt1) {
		for(int i=1;i<=n;i++) d[i]=a[i];
		for(int i=1;i<=cnt1;i++) {
			node x=f[b[i]];
			for(int j=x.l;j<=x.r;j++) d[j]=x.op;
		}
		int ch=1,sum=0;
		for(int i=1;i<=n;i++) (sum+=ch*(d[i]+1)%mod1)%=mod1,(ch*=base)%=mod1;
		if(ha[sum]==0) {
			ha[sum]=1,sum=0;
			for(int i=1;i<=n;i++) sum+=d[i];
			(ans+=qpow(p,sum))%=mod;
		}
		return;
	}
	for(int i=1;i<=cnt1;i++) if(!v[i]) v[i]=true,b[k]=i,dfs1(k+1,cnt1),v[i]=false;
}
inline void solve() {
	n=read(),p=read(),ans=cnt=0;
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=i;j++) {
			for(int k=i;k<=n;k++) c[++cnt]=(node){i,j,k};
		}
	}
	for(int i=0;i<(1<<cnt);i++) {
		int cnt1=0;
		for(int j=1;j<=cnt;j++) {
			if(i&(1<<(j-1))) {
				f[++cnt1]=c[j];
			}
		}
		dfs1(1,cnt1);
	}
	cout<<ans<<endl;
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cid=read(),t=read();
	while(t--) solve();
	return 0;
}
inline int read() {
	int Ca=0;char Cr=' ';int Cf=1;
	while(Cr<'0' || Cr>'9') {Cr=getchar();if(Cr=='-') Cf=-1;}
	while(Cr>='0' && Cr<='9') {Ca=(Ca<<3)+(Ca<<1)+Cr-'0';Cr=getchar();}
	return Ca*Cf;
}
