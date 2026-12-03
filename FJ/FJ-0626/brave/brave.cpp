#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+10;
ll cid,T,n,Q,a[N],x[N],lgds[N],f[N][25],sum[N],g;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
void stbiao(){
	for(ll i=1;i<=n;i++) f[i][0]=a[i];
	for(ll j=1;j<=20;j++)
		for(ll i=1;i+(1<<j)-1<=n;i++)
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
}
ll query(ll l,ll r){
	ll k=lgds[r-l+1],ret=max(f[l][k],f[r-(1<<k)+1][k]);
	return ret;
}
ll erfen1(ll l,ll r,ll g){
	ll tmp=l,ret=0;
	while(l<=r){
		ll mid=(l+r)/2;
		if(query(tmp,mid)>g) r=mid-1,ret=mid;
		else l=mid+1;
	}
	return ret;
}
ll erfen2(ll l,ll r,ll g){
	ll tmp=r,ret=0;
	while(l<=r){
		ll mid=(l+r)/2;
		if(query(mid,tmp)>g) l=mid+1,ret=mid;
		else r=mid-1;
	}
	return ret;
}
ll find(ll xnw,ll d){
	if(d==1){
		ll p=lower_bound(x+1,x+n+1,xnw)-x;
		return p;
	}
	else{
		ll p=upper_bound(x+1,x+n+1,xnw)-x;
		return p-1;
	}
}
ll erfen(ll xnw,ll d,ll g){
	xnw=find(xnw,d);
	if(d==1) return erfen1(xnw,n,g);
	else return erfen2(1,xnw,g);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cid=read(); T=read();
	lgds[1]=0;
	for(ll i=2;i<=5e5;i++) lgds[i]=lgds[i/2]+1;
	while(T--){
		n=read(); Q=read();
		for(ll i=1;i<=n;i++) a[i]=read();
		for(ll i=1;i<=n;i++) x[i]=read();
		a[n+1]=1e18; x[n+1]=1e18; n++;
		for(ll i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		stbiao();
		while(Q--){
			ll X,t;
			g=read(); X=read(); t=read();
			if(X>x[n]){
				printf("%lld ",g);
				continue;
			}
			ll xnw=X,d=1;
			ll L=find(X,d),R=L-1;
			while(t){
				ll tmp=erfen(xnw,d,g);
				if(d==1){
					if(a[tmp]>g){
						if(t>=(x[tmp]-xnw)){
							if(tmp-1>R) g+=(sum[tmp-1]-sum[R]);
							t-=(x[tmp]-xnw);
							R=tmp; d=0;
						}
						else{
							ll p=upper_bound(x+1,x+n+1,xnw+t)-x;
							p--;
							if(p>=R) g+=sum[p]-sum[R];
							break;
						}
					}
					else{
						ll p=upper_bound(x+1,x+n+1,xnw+t)-x;
						p--;
						if(p>=R) g+=sum[p]-sum[R];
						break;
					}
				}
				else{
					if(a[tmp]>g){
						if(t>=(xnw-x[tmp])){
							if(L-1>tmp) g+=(sum[L-1]-sum[tmp]);
							t-=(xnw-x[tmp]);
							L=tmp; d=1;
						}
						else{
							ll p=lower_bound(x+1,x+n+1,xnw-t)-x;
							if(p<L) g+=sum[L-1]-sum[p-1];
							break;
						}
					}
					else{
						ll p=lower_bound(x+1,x+n+1,xnw-t)-x;
						if(p<L) g+=sum[L-1]-sum[p-1];
						break;
					}
				}
			}
			printf("%lld ",g);
		}
		printf("\n");
		for(ll i=1;i<=n;i++) sum[i]=0;
		for(ll i=1;i<=n;i++){
			for(ll j=0;j<=20;j++){
				f[i][j]=0;
			}
		}
	} 
	return 0;
}
