#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N];
int n,q;
int read(){
	int x=0;char c=getchar();
	while((c<'0' || c>'9') && c!='-') c=getchar();
	int fh=1;
	if(c=='-') fh=-1,c=getchar();
	while(c>='0' && c<='9') x=(x<<3)+(x<<1)+c-48,c=getchar();
	return x*fh;
}
namespace Hutao_baoli_B{
	int fl[N];
	void solve(){
		while(q--){
			int b=read(),y=read(),t=read();
			if(x[n]<y){printf("%lld ",b);continue;}
			int now=upper_bound(x+1,x+1+n,y)-x;
			int l=now-1,r=now,fx=1;
			while(true){
				if(fx==1){
					if(r>n) break;
					if(x[r]-y>t) break;
					t-=x[r]-y;
					y=x[r];
					if(b>=a[r]){ b+=a[r++];continue;}
					if(fl[r]==1) break;
					fl[r]=1,fx^=1;
				}else{
					if(l<1) break;
					if(y-x[l]>t) break;
					t-=y-x[l];
					y=x[l];
					if(b>=a[l]){ b+=a[l--];continue;}
					if(fl[l]==1) break;
					fl[l]=1,fx^=1;
				}
			}
			for(int i=max(1ll,l-1);i<=min(n,r+1);i++) fl[i]=0;
			printf("%lld ",b);
		}
		printf("\n");
	}
}
namespace Hutao_C{
	int p[N],s[N];
	void solve(){
		p[0]=0;
		for(int i=1;i<=n;i++){
			p[i]=max(p[i-1],a[i]-s[i-1]);
			s[i]=s[i-1]+a[i];
		}
		int st=x[1];
		for(int i=n;i>=1;i--) x[i]-=st;
		while(q--){
			int b=read(),y=read(),t=read();
			int k=upper_bound(x+1,x+1+n,t-(st-y))-x-1;
			if(k<=0){printf("%lld ",b);continue;}
			int d=upper_bound(p+1,p+1+n,b)-p-1;
			d=min(d,k);
			printf("%lld ",s[d]+b);
		}
		printf("\n");
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid=read(),_=read();
	while(_--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		if(cid<=12){Hutao_baoli_B::solve();continue;}
		if(cid>=15 && cid<=17){Hutao_C::solve();continue;}
		Hutao_baoli_B::solve();
	}
	return 0;
}