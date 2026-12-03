#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+5;
const int INF = 100000000000000000ll;
int C,T,n,q,maxn;
int a[N],x[N],fx[N];
int pre[N],fpre[N];
int b,y,r;
int val[N],p[N],top;
int sum[N];
int llim,rlim;
int ll,rr,nxt; 
void solve(){//hack : p>n/p=n+1;
	cin>>n>>q;maxn=0;
	for(int i=1;i<=n;i++)cin>>a[i],maxn=max(maxn,a[i]),sum[i]=sum[i-1]+a[i];a[n+1]=0;
	for(int i=1;i<=n;i++)cin>>x[i],fx[n-i+1]=-x[i];x[n+1]=0;
	for(int i=1;i<=n;i++)pre[i]=fpre[i]=0;
	top=n+1;
	val[n+1]=maxn*2ll+1ll;p[n+1]=n+1;
	for(int i=n;i>=1;i--){
		pre[i]=p[lower_bound(val+top,val+n+2ll,a[i]*2ll+1)-val];
		while(top<=n&&val[top]<=a[i]){
			top++;
		}
		val[--top]=a[i];p[top]=i;
	}
	top=n+1;
	val[n+1]=maxn*2ll+1ll;p[n+1]=0;
	for(int i=1;i<=n;i++){
		fpre[i]=p[lower_bound(val+top,val+n+2ll,a[i]*2ll+1)-val];
		while(top<=n&&val[top]<=a[i]){
			top++;
		}
		val[--top]=a[i];p[top]=i;
	}
	//test;
//	for(int i=1;i<=n;i++){
//		cerr<<"i&pre[i]&fpre[i]: "<<i<<' '<<pre[i]<<' '<<fpre[i]<<"\n";
//	}
	while(q--){
		cin>>b>>y>>r;
		int p=upper_bound(x+1,x+n+1,y)-x;llim=p-1;rlim=p;
		int fangx=1;//0:l 1:r
		while(r>=0){
//			cerr<<r<<' '<<llim<<' '<<rlim<<' '<<fangx	<<' '<<p<<'\n';
			if(a[llim]>b&&a[rlim]>b)break;
			if(p<=0||p>n)break;
			if(fangx){
//				if(x[p]<y)cerr<<"ERROR x_p & y"<< x[p]<<' '<<y<<'\n';//test
				r-=x[p]-y;
				y=x[p];
				if(r<0)continue;
				if(a[p]>b){fangx^=1;p=llim;continue;}
				b+=a[p];
				nxt=pre[p];
				while(nxt<=n){
//					cerr<<"debug"<<nxt<<'\n';
					if(x[nxt]-y>r)break;
					if(a[nxt]-sum[nxt-1]+sum[p]>b)break;
					b+=sum[nxt]-sum[p];
					r-=x[nxt]-y;y=x[nxt];
					p=nxt;nxt=pre[nxt];
				}
				if(nxt>n){
					if(x[n]-y<=r){
						b+=sum[n]-sum[p];
						break;
					}else{
						rr=lower_bound(x+1,x+n+1,y+r)-x;
						if(x[rr]>y+r)rr--;
						if(rr>p)b+=sum[rr]-sum[p];
						break;
					}
				}else if(x[nxt]-y>r){
					rr=lower_bound(x+1,x+n+1,y+r)-x;
					if(x[rr]>y+r)rr--;
					if(rr>p)b+=sum[rr]-sum[p];
					break;
				}else if(a[nxt]-sum[nxt-1]+sum[p]>b){
					fangx^=1;
					b+=sum[nxt-1]-sum[p];
					r-=x[nxt]-y;
					y=x[nxt];
					p=llim;rlim=nxt;
				}
			}else{
//				if(x[p]>y)cerr<<"ERROR x_p & y"<< x[p]<<' '<<y<<'\n';//test
				r-=y-x[p];
				y=x[p];
				if(r<0)continue;
				if(a[p]>b){fangx^=1;p=rlim;continue;}
				b+=a[p];
				nxt=fpre[p];
				while(nxt>=1){
//					cerr<<"debug"<<nxt<<'\n';
					if(y-x[nxt]>r)break;
					if(a[nxt]-sum[p-1]+sum[nxt]>b)break;
					b+=sum[p-1]-sum[nxt-1];
					r-=y-x[nxt];y=x[nxt];
					p=nxt;nxt=fpre[nxt];
				}
				if(nxt<1){
					if(y-x[1]<=r){
						b+=sum[p-1]-sum[0];
						break;
					}else{
						ll=lower_bound(fx+1,fx+n+1,-y+r)-fx;ll=n-ll+1;
						if(x[ll]<y-r)ll++;
						if(ll<p)b+=sum[p-1]-sum[ll-1];
						break;
					}
				}else if(y-x[nxt]>r){
					ll=lower_bound(fx+1,fx+n+1,-y+r)-fx;ll=n-ll+1;
					if(x[ll]<y-r)ll++;
					if(ll<p)b+=sum[p-1]-sum[ll-1];
					break;
				}else if(a[nxt]-sum[p-1]+sum[nxt]>b){
					fangx^=1;
					b+=sum[p-1]-sum[nxt];
					r-=y-x[nxt];
					y=x[nxt];
					p=rlim;llim=nxt;
				}
			}
		}
		cout<<b;
		if(q!=0)cout<<' ';
	}
	cout<<'\n';return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>C>>T;
	while(T--){
		solve();
	}
}
/*
0 1
9 1
64 41 52 63 30 1 14 59 79 
-100 -93 -61 -42 -23 3 57 60 65 
25 13 608


*/
