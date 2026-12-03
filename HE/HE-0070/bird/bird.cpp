#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,INF=1e18,MOD=1e9+7,base=1e8+10;
int c,T,n,a[N],p,ans,cur[N],sum[N];
map<int,int> f;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch!=EOF&&(ch<'0'||ch>'9')){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch!=EOF&&ch>='0'&&ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=(res*a)%MOD;
		a=(a*a)%MOD;
		b>>=1;
	}
	return res;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),p=read(),ans=0;
		f.clear();
		for(int i=1;i<=n;i++) a[i]=read(),cur[i]=a[i],sum[i]=sum[i-1]+a[i];
		int key=0,val=0;
		for(int i=1;i<=n;i++) key=(key*114+a[i]*514)%base;
		f[key]=sum[n]-sum[0];
		ans+=qpow(p,sum[n]-sum[0]);
		for(int len=1;len<=n;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				for(int i=l;i<=r;i++){
					for(int j=l;j<=r;j++) cur[j]=i;
					key=0,val=0;
					for(int j=1;j<=n;j++) key=(key*14+cur[i]*51+10)%base;
					for(int j=1;j<=n;j++) val+=cur[i];
					if(f[key]) continue;
					else{
						f[key]=val;
						ans+=qpow(p,val);
					}
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
