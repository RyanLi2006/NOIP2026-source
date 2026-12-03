#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 500010
int n,q,a[N],X[N],c[N],s[N],mx[N],d[N],sh[N];
struct Tree{
	struct node{
		int l,r,mxd,mxc;
		#define l(p) t[p].l
		#define r(p) t[p].r
		#define mxc(p) t[p].mxc
		#define mxd(p) t[p].mxd
	}t[N*4];
	void pushup(int p){
		mxc(p)=max(mxc(p<<1),mxc(p<<1|1));
		mxd(p)=max(mxd(p<<1),mxd(p<<1|1));
	}
	void build(int p,int l,int r){
		l(p)=l,r(p)=r;
		if(l==r){
			mxc(p)=c[l];
			mxd(p)=d[l];
			return ;
		}
		int mid=(l+r)/2;
		build(p<<1,l,mid);
		build(p<<1|1,mid+1,r);
		pushup(p);
	}
	int askl(int p,int x,int k){
		if(l(p)>x||mxd(p)<=k)return -1;
		if(l(p)==r(p))return l(p);
		int res=askl(p<<1|1,x,k);
		if(res!=-1)return res;
		return askl(p<<1,x,k);
	}
	int askr(int p,int x,int k){
		if(r(p)<x||mxc(p)<=k)return -1;
		if(l(p)==r(p))return l(p);
		int res=askr(p<<1,x,k);
		if(res!=-1)return res;
		return askr(p<<1|1,x,k);
	}
}T;
signed main(){
	int i,C,t,b,y,r;
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>n>>q;
		for(i=1;i<=n;i++)cin>>a[i];
		for(i=1;i<=n;i++)cin>>X[i];
		if(C<=9){
			while(q--){
				int L,R,op=0;
				cin>>b>>y>>r;
				if(y>X[n]){
					cout<<b<<" ";
					continue;
				}
				int x=lower_bound(X+1,X+1+n,y)-X;
				L=x-1,R=x;
				r-=X[R]-y;
				while(L>0||R<=n){
					if(r<0)break;
					if(!op){
						while(R<=n&&a[R]<=b&&r>=0)b+=a[R],r-=X[R+1]-X[R],R++;
						if(R>n)break;
						op^=1;
						r-=X[R]-X[L];
					}else{
						while(L>0&&a[L]<=b&&r>=0)b+=a[L],r-=X[L]-X[L-1],L--;
						if(L<=0)break;
						op^=1;
						r-=X[R]-X[L];
					}
					if(b<a[L]&&b<a[R])break;
				}
				cout<<b<<" ";
			}
			cout<<"\n";
			continue;
		}
		if(C>=15&&C<=17){
			for(i=1;i<=n;i++)s[i]=s[i-1]+a[i],c[i]=a[i]-s[i-1],mx[i]=max(mx[i-1],c[i]);
			while(q--){
				cin>>b>>y>>r;
				int x1=upper_bound(X+1,X+1+n,y+r)-X-1;
				int x2=upper_bound(mx+1,mx+1+n,b)-mx-1;
				int x=min(x1,x2);
				cout<<b+s[x]<<" ";
			}
			cout<<"\n";
			continue;
		}
		if((C>=10&&C<=12)||C==13||C==14||C>17){
			for(i=1;i<=n;i++)s[i]=s[i-1]+a[i],c[i]=a[i]-s[i-1];
			sh[n+1]=0;
			for(i=n;i>=1;i--)sh[i]=sh[i+1]+a[i],d[i]=a[i]-sh[i+1];
			T.build(1,0,n+1);
			while(q--){
				int L,R,op=0;
				cin>>b>>y>>r;
				if(y>X[n]){
					cout<<b<<" ";
					continue;
				}
				int x=lower_bound(X+1,X+1+n,y)-X;
				L=x-1,R=x;
				r-=X[R]-y;
				while(L>0||R<=n){
					if(r<0)break;
					if(!op){
						if(R>n)break;
						int xr=T.askr(1,R,b-s[R-1]);
						if(xr==-1)xr=n;
						else xr--;
						if(xr<R){
							op^=1;
							r-=X[R]-X[L];
							continue;
						}
						if(r<X[xr]-X[R]){
							int xx=upper_bound(X+1,X+1+n,X[R]+r)-X-1;
							b+=s[xx]-s[R-1];
							break;
						}
						r-=X[xr+1]-X[R];
						b+=s[xr]-s[R-1];
						R=xr+1;
						if(R>n)break;
						op^=1;
						r-=X[R]-X[L];
					}else{
						if(L<=0)break;
						int xl=T.askl(1,L,b-sh[L+1]);
						if(xl==-1)xl=1;
						else xl++;
						if(xl>L){
							op^=1;
							r-=X[R]-X[L];
						}
						if(r<X[L]-X[xl]){
							int xx=lower_bound(X+1,X+1+n,X[L]-r)-X;
							b+=s[L]-(!xx?0:s[xx-1]);
							break;
						}
						r-=X[L]-X[xl-1];
						b+=s[L]-s[xl-1];
						L=xl-1;
						if(L<=0)break;
						op^=1;
						r-=X[R]-X[L];
					}
					if(b<a[L]&&b<a[R])break;
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}/*
0 1
2 6
1 30
-1 0
26 -1000000000 1000
26 -1000000000 1001
26 -1000000000 999999998
26 -1000000000 999999999
26 -1000000000 1000000000
26 -1000000000 1000000001
*/

