#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define LL __int128
#define pii pair<int,int>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define fi first
#define se second
#define pb push_back
#define pf push_front
#define pob pop_back
#define pof pop_front
#define lb lower_bound
#define ub upper_bound
using namespace std;
inline ll read(){
	ll k=0;char c=getchar();bool f=0;
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c)){k=(k<<1)+(k<<3)+(c^48);c=getchar();}
	if(f)return -k;return k;
}
ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}
const int N=5e5+10;
ll n,m,a[N],x[N],sum[N],mi[N];
bool vis[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		cin>>n>>m;
		ll ma=0;
		for(int i=1;i<=n;++i){
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
			ma=max(ma,a[i]);
		}
		for(int i=1;i<=n;++i)x[i]=read();
		if(n<=2000&&m<=2000){
			while(m--){
				ll b=read(),y=read(),r=read();
				ll L=lb(x+1,x+1+n,y)-x-1,R=lb(x+1,x+1+n,y)-x;
				for(int i=1;i<=n;++i)vis[i]=0;
				bool op=0;
				while(1){
					if(r<=0)break;
					if(!op){
						if(R==n+1)break;
						if(r<x[R]-y)break;
						r-=x[R]-y;
						y=x[R];
						if(b<a[R]){
							op^=1;
							if(vis[R])break;
							vis[R]=1;
							continue;
						}
						b+=a[R];
						++R;
						if(R==n+1)break;
					}
					else{
						if(L==0)break;
						if(r<y-x[L])break;
						r-=y-x[L];
						y=x[L];
						if(b<a[L]){
							op^=1;
							if(vis[L])break;
							vis[L]=1;
							continue;
						}
						b+=a[L];
						--L;
						if(L==0)break;
					}
					
				}
				printf("%lld",b);
				if(m)putchar(' ');
			}
			puts("");
			continue;
		}
		if(ma<=30){
			while(m--){
				for(int i=0;i<=60;++i)vis[i]=0;
				ll b=read(),y=read(),r=read();
				ll L=lb(x+1,x+1+n,y)-x-1,R=lb(x+1,x+1+n,y)-x;
				ll yy=L-30;
				bool op=0;
				while(1){
					if(!op&&b>=sum[n]-sum[R-1]){
						int p=ub(x+1,x+1+n,y+r)-x-1;
						b+=sum[p]-sum[R-1];
						break;
					}
					if(op&&b>=sum[L]){
						int p=lb(x+1,x+1+n,y-r)-x-1;
						b+=sum[L];
						break;
					}
					if(r<=0)break;
					if(!op){
						if(R==n+1)break;
						if(r<x[R]-y)break;
						r-=x[R]-y;
						y=x[R];
						if(b<a[R]){
							op^=1;
							if(vis[R-yy])break;
							vis[R-yy]=1;
							continue;
						}
						b+=a[R];
						++R;
						if(R==n+1)break;
					}
					else{
						if(L==0)break;
						if(r<y-x[L])break;
						r-=y-x[L];
						y=x[L];
						if(b<a[L]){
							op^=1;
							if(vis[L-yy])break;
							vis[L-yy]=1;
							continue;
						}
						b+=a[L];
						--L;
						if(L==0)break;
					}
					
				}
				printf("%lld",b);
				if(m)putchar(' ');
			}
			puts("");
			continue;
		}
		if(15<=c&&c<=17){
			ll now=0;
			for(int i=1;i<=n;++i){
				if(now<a[i]){
					mi[i]=mi[i-1]+a[i]-now;
					now=a[i]*2;
				}
				else{
					mi[i]=mi[i-1];
					now+=a[i];
				}
			}
			while(m--){
				ll b=read(),y=read(),r=read();
				ll p=ub(mi+1,mi+1+n,b)-mi-1;
				ll pp=ub(x+1,x+1+n,r+y)-x-1;
				printf("%lld",sum[min(p,pp)]+b);
				if(m)putchar(' ');
			}
			puts("");
			continue;
		}
		if(1||c==18||c==19){
			
			continue;
		}
	}
	return 0;
}
