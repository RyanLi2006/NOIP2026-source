#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=500005;
ll t,c,n,q,a[N],x[N],f[N][25],b,y,r,L,R,Log[N],now,dir,sum[N];
ll query(ll x,ll y){
	if(x==y+1) return 0;
	ll s=Log[y-x+1];
	return max(f[x][s],f[y-(1<<s)+1][s]);
}
ll Find(ll y){
	ll l=1,r=n+1,mid,ans=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(x[mid]>y){
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
ll check(ll st,ll ed,ll R,ll opt){
	ll l=st,r=ed,mid,ans=st;
	if(opt==1){
		while(l<=r){
			mid=(l+r)>>1;
			if(query(st+1,mid)<=b&&x[mid]-x[st]<=R){
				ans=mid;
				l=mid+1;
			}
			else r=mid-1;
		}
	}
	else{
		while(l<=r){
			mid=(l+r)>>1;
			if(query(mid+1,ed)<=b&&x[ed]-x[mid]<=R){
				ans=mid;
				r=mid-1;
			}
			else l=mid+1;
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	Log[0]=-1;
	for(ll i=1;i<N;i++) Log[i]=Log[i>>1]+1;
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
			for(ll j=0;j<=24;j++) f[i][j]=-1e18;
			if(i>1) f[i][0]=a[i]-a[i-1];
		} 
		x[n+1]=1e18;
		for(ll i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(ll j=1;j<=24;j++){
			for(ll i=2;i+(1<<j)-1<=n;i++){
				f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
			}
		}
		while(q--){
			dir=1;
			ll xx;
			scanf("%lld%lld%lld",&b,&y,&r);
			xx=b;
			now=Find(y);
			if(now==n+1||r<x[now]-y){
				printf("%lld ",b);
				continue;
			}
			r-=x[now]-y;
			if(b>=a[now]) b+=a[now];
			else{
				dir=-dir;
				if(now==1||r<x[now]-x[now-1]){
					printf("%lld ",b);
					continue;
				}
				r-=x[now]-x[now-1];
				--now;
				if(b>=a[now]) b+=a[now];
				else{
					printf("%lld ",b);
					continue;
				}
			}
			L=R=now;
			//cout<<b<<" ";
			while(1){
				if(dir==1){
					ll Get=check(now,n,r,1);
					R=Get;
					b=sum[R]-sum[L-1];
					r-=x[Get]-x[now];
					now=Get;
					if(now==n||x[now+1]-x[now]>r){
						printf("%lld ",b+xx);
						break;
					}
					r-=x[now+1]-x[now];
					now++;
					dir=-dir;
				}
				else{
					ll Get=check(1,now,r,-1);
					L=Get;
					b=sum[R]-sum[L-1];
					r-=x[now]-x[Get];
					now=Get;
					if(now==1||x[now]-x[now-1]>r){
						printf("%lld ",b+xx);
						break;
					}
					r-=x[now]-x[now-1];
					now--;
					dir=-dir;
				}
			}
			//cout<<L<<" "<<R<<"\n";
		}
		printf("\n");
	}
	return 0;
}
