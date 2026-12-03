#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,a[500005],x[500005];
ll sum[500005],st1[20][500005],st2[20][500005];
ll a1[1000005],a2[1000005];
int lower(int t){return lower_bound(x+1,x+n+1,t)-x-1;}
int upper(int t){return upper_bound(x+1,x+n+1,t)-x;}
int mxp(int t,ll go){
	int ret=0;
	for(int i=19;i>=0;--i){
		if(ret+(1<<i)>n)continue;
		if(x[ret+(1<<i)]<=t+go)ret+=(1<<i);
	}return ret;
}int mip(int t,ll go){
	int ret=n;
	for(int i=19;i>=0;--i){
		if(ret-(1<<i)<1)continue;
		if(x[ret-(1<<i)]>=t-go)ret-=(1<<i);
	}return ret;
}int goR(int t,ll b,int r){
	int ret=r;
	for(int i=19;i>=0;--i){
		if(ret+(1<<i)>n)continue;
		if(st1[i][ret+1]<=b-sum[r])ret+=(1<<i);
	}return ret;
}int goL(int t,ll b,int l){
	int ret=l;
	for(int i=19;i>=0;--i){
		if(ret-(1<<i)<1)continue;
		if(st2[i][ret-1]<=b+sum[l-1])ret-=(1<<i);
	}return ret;
}ll go(ll b,int l,int r,int t,int op,ll G){
	if(b<min(a[l-1],a[r+1]))return b;
	if(op==1){
		int mp=mxp(t,G),kil=((b>=1000000000)?n:goR(t,b,r));
		if(mp<=kil)return b+max(sum[mp]-sum[r],0ll);
		if(kil==n)return b+max(sum[kil]-sum[r],0ll);
		return go(b+sum[kil]-sum[r],l,kil,x[kil+1],-1,G-x[kil+1]+t);
	}else{
		int mp=mip(t,G),kil=((b>=1000000000)?1:goL(t,b,l));
		if(mp>=kil)return b+max(sum[l-1]-sum[mp-1],0ll);
		if(kil==1)return b+max(sum[l-1]-sum[kil-1],0ll);
		return go(b+sum[l-1]-sum[kil-1],kil,r,x[kil-1],1,G-t+x[kil-1]);
	}
}signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i)scanf("%d",&a[i]);
		for(int i=1;i<=n;++i)scanf("%d",&x[i]);
		for(int i=1;i<=n;++i)sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;++i){
			st1[0][i]=a[i]-sum[i-1];
			st2[0][i]=a[i]+sum[i];
		}for(int i=1;i<=19;++i){
			for(int j=1;j<=n;++j){
				if(j+(1<<i)-1<=n)st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
				if(j-(1<<i)+1>=1)st2[i][j]=max(st2[i-1][j],st2[i-1][j-(1<<(i-1))]);
			}
		}while(q--){
			int b,y;
			ll r;
			scanf("%d%d%lld",&b,&y,&r);
			if(y>x[n])printf("%d",b);
			else printf("%lld",go(b,upper(y),upper(y)-1,y,1,r));
			if(q)putchar(' ');
		}puts("");
	}
	return 0;
}