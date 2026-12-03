#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=600010;
ll a[MAXN],x[MAXN],v[MAXN];
inline ll readl(){
	ll f=1,s=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		s=s*10+c-'0';
		c=getchar();
	}
	return s*f;
}
inline int read(){
	int f=1,s=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		s=s*10+c-'0';
		c=getchar();
	}
	return s*f;
}
int find(ll y,ll n){
	if(y<x[1]) return 0;
	if(y>x[n]) return n;
	ll l=1,r=n;
	while(l<=r-2){
		//printf("l=%d,r=%d\n",l,r);
		ll mid=l+(r-l)/2;
		if(y<x[mid]) r=mid;
		if(y>x[mid]) l=mid;
	}
	return l;
}
void sol(){
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	int n,q;
	n=read();q=read();
	for(int i=1;i<=n;++i){
		a[i]=readl();
	}
	for(int i=1;i<=n;++i){
		x[i]=readl();
	}
	for(int i=1;i<=q;++i){
		memset(v,0,sizeof(v));
		ll y,b,r;
		b=readl();y=readl();r=readl();
		ll pos=find(y,n);
		//printf("pos=%lld\n",pos);
		if(pos==n){
			printf("%lld",b);
			continue;
		}
		int mode=1;
		while(1){
			if(r==0) break;
			if(mode==1){
				if(pos==n) break;
				int npos=pos+1;
				while(v[npos]==-1){
					++npos;
				}
				if(r<x[npos]-y){
					break;
				}
				r-=x[npos]-y;
				pos=npos;
				y=x[pos];
				if(b>=a[pos]){
					v[pos]=-1;
					b+=a[pos];
					//printf("win,now y=%lld,r=%lld,b=%lld\n",y,r,b);
				}
				else{
					//printf("lose,now y=%lld,r=%lld,b=%lld\n",y,r,b);
					++v[pos];
					if(v[pos]>n) break;
					mode=-1;
				}
			}
			else{
				if(pos==1) break;
				int npos=pos-1;
				while(v[npos]==-1){
					--npos;
				}
				if(r<y-x[npos]){
					break;
				}
				r-=y-x[npos];
				pos=npos;
				y=x[pos];
				if(b>=a[pos]){
					v[pos]=-1;
					b+=a[pos];
					//printf("win,now y=%lld,r=%lld,b=%lld\n",y,r,b);
				}
				else{
					++v[pos];
					if(v[pos]>n) break;
					mode=1;
					//printf("lose,now y=%lld,r=%lld,b=%lld\n",y,r,b);
				}
			}
		}
		printf("%lld",b);
		if(i<q) printf(" ");
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	c=read();t=read();
	for(int i=1;i<=t;++i){
		sol();
		if(i<t) printf("\n");
	}
	return 0;
}
