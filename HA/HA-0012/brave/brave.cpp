#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+10,INF=0x3f3f3f3f3f3f3f3f;
ll c,t,n,q,a[N],x[N],b,y,z,pre[N],suf[N],L,R,st[N][21],logn[N],l,r,mid,cnt,flag;
inline ll getmax(int l,int r){
	int len=r-l+1,d=logn[len];
	return max(st[l][d],st[r-(1<<d)+1][d]);
}
inline void work1(ll L,ll &R){
	if(x[R]-x[L]>z){
		z=-1;
		return;
	}
	l=R,r=n+1;
	while(l<r){
		mid=l+r>>1;
		if(getmax(R,mid)<=b&&x[mid]-x[L]<=z){
			l=mid+1;
		}else{
			r=mid;
		}
	}
	b+=pre[l-1]-pre[R-1];
	R=l;
	z-=x[l]-x[L];
}
inline void work2(ll &L,ll R){
	if(x[R]-x[L]>z){
		z=-1;
		return;
	}
	l=0,r=L;
	while(l<r){
		mid=l+r+1>>1;
		if(getmax(mid,L)<=b&&x[R]-x[mid]<=z){
			r=mid-1;
		}else{
			l=mid;
		}
	}
	b+=suf[l+1]-suf[L+1];
	L=l;
	z-=x[R]-x[l];
}
inline ll read(){
	ll x,flag=1;
	char c;
	while(c=getchar(),'0'>c||c>'9'){
		if(c=='-'){
			flag=-1;
		}
	}
	x=c-'0';
	while(c=getchar(),'0'<=c&&c<='9'){
		x=x*10+c-'0';
	}
	return x*flag;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	for(int i=2;i<N;i++){
		logn[i]=logn[i>>1]+1;
	}
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			st[i][0]=a[i];
		}
		a[0]=st[0][0]=0;
		a[n+1]=st[n+1][0]=0;
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		x[0]=-INF;
		x[n+1]=INF;
		for(int i=1;i<=n;i++){
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=n;i>=1;i--){
			suf[i]=suf[i+1]+a[i];
		}
		for(int i=1;i<21;i++){
			for(int j=0;j+(1<<i)-1<=n+1;j++){
				st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
			}
		}
		while(q--){
			b=read(),y=read(),z=read();
			R=lower_bound(x+1,x+1+n,y)-x;
			L=R-1;
			z-=x[R]-y;
			cnt=0,flag=0;
			while((L||!cnt)&&(R<=n||cnt)&&z>=0){
				if(a[L]>b&&b<a[R]){
					break;
				}
				if(!cnt){
					if(!flag){
						work1(R,R);
						if(a[R]>b){
							cnt=1,flag=1;
						}
					}else{
						work1(L,R);
						if(a[R]<=b){
							flag=0;
						}else{
							cnt=1;
						}
					}
				}else{
					if(!flag){
						work2(L,L);
						if(a[L]>b){
							cnt=0,flag=1;
						}
					}else{
						work2(L,R);
						if(a[L]<=b){
							flag=0;
						}else{
							cnt=0;
						}
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
