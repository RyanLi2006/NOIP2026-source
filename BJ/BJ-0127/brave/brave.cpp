#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define ull unsigned ll
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define fi first
#define se second
#define gc getchar_unlocked
ll read(){
	ll x(0);char f(0),c(gc());
	while(c<'0'||c>'9')f^=c=='-',c=gc();
	while(c>='0'&&c<='9')x=x*10+(c^48),c=gc();
	return f?-x:x;
}
int c,t,n,q,mx[500010][20],mx1[500010][20];
ll sum[500010],x[500010];
#define LG(x) (31^__builtin_clz(x))
int main(){
	cin.tie(0)->sync_with_stdio(0),fre("brave"),c=read(),t=read();
	while(t--){
		n=read(),q=read();ll mn=1e18;
		for(int i=1;i<=n;++i)memset(mx[i],0,sizeof(mx[i])),mx[i][0]=mx1[i][0]=read(),mn=min(mn,1ll*mx[i][0]),sum[i]=sum[i-1]+mx[i][0];
		for(int i=1;i<=n;++i)x[i]=read();
		for(int i=n;i>=1;--i)for(int j=0;j<19&&i+(1<<j)<=n;++j)mx[i][j+1]=max(1ll*mx[i][j],mx[i+(1<<j)][j]-sum[i+(1<<j)-1]+sum[i-1]);
		for(int i=1;i<=n;++i)for(int j=0;j<19&&i-(1<<j)>=1;++j)mx1[i][j+1]=max(1ll*mx1[i][j],mx1[i-(1<<j)][j]-sum[i]+sum[i-(1<<j)]);
		x[0]=-2e18,x[n+1]=2e18;
		while(q--){
			ll b(read()),y(read()),r(read()),d(1);
			if(b<mn){cout<<b<<' ';continue;}
			int i(lower_bound(x+1,x+n+1,y)-x),mnl(i-1),mxr(i);
			bool flg(0);
			if(r<x[i]-y){cout<<b<<' ';continue;}
			r-=x[i]-y;
			while(r>=5e9){
				if(d>0){
					r-=x[mxr]-x[i];
					if(r<0)break;
					i=mxr;
					for(int j(LG(n-i+1));j>=0;--j)if(mx[i][j]<=b){
						flg=0;
						r-=x[i+(1<<j)]-x[i];
						b+=sum[i+(1<<j)-1]-sum[i-1];
						i+=1<<j;
						break;
					}
					if(i>n)break;
					mxr=i;
					if(mx[i][0]>b){
						if(flg)break;
						d=-d,flg=1;
					}
				}else{
					r-=x[i]-x[mnl];
					if(r<0)break;
					i=mnl;
					for(int j(LG(i));j>=0;--j)if(mx1[i][j]<=b){
						flg=0;
						r-=x[i]-x[i-(1<<j)];
						b+=sum[i]-sum[i-(1<<j)];
						i-=1<<j;
						break;
					}
					if(!i)break;
					mnl=i;
					if(mx[i][0]>b){
						if(flg)break;
						d=-d,flg=1;
					}
				}
			}
			while(r>=0){
				if(d>0){
					r-=x[mxr]-x[i];
					if(r<0)break;
					i=mxr;
					for(int j(LG(n-i+1));j>=0;--j)if(mx[i][j]<=b&&x[i+(1<<j)-1]-x[i]<=r){
						flg=0;
						r-=x[i+(1<<j)]-x[i];
						b+=sum[i+(1<<j)-1]-sum[i-1];
						i+=1<<j;
						break;
					}
					if(i>n)break;
					mxr=i;
					if(mx[i][0]>b){
						if(flg)break;
						d=-d,flg=1;
					}
				}else{
					r-=x[i]-x[mnl];
					if(r<0)break;
					i=mnl;
					for(int j(LG(i));j>=0;--j)if(mx1[i][j]<=b&&x[i]-x[i-(1<<j)+1]<=r){
						flg=0;
						r-=x[i]-x[i-(1<<j)];
						b+=sum[i]-sum[i-(1<<j)];
						i-=1<<j;
						break;
					}
					if(!i)break;
					mnl=i;
					if(mx[i][0]>b){
						if(flg)break;
						d=-d,flg=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}//12:19