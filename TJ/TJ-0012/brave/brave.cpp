#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
using pii=pair<int,int>;
#define mkp make_pair
#define fi first
#define se second
#define chmax(x,y) ((y>x)&&(x=y))
#define chmin(x,y) ((y<x)&&(x=y))
#ifdef __unix__
#define gc getchar_unlocked
#define pc putchar_unlocked
#else
#define gc _getchar_nolock
#define pc _putchar_nolock
#endif
template<typename T>void read(T &s){
	s=0;int f=0;char c=gc();while(!isdigit(c))f|=(c=='-'),c=gc();
	while(isdigit(c))s=(s<<3)+(s<<1)+(c^48),c=gc();;f&&(s=-s);
}
template<typename T>void write(T x){
	static int St[40],Top=0;if(x<0)pc('-'),x=-x;
	do St[++Top]=x%10,x/=10;while(x);while(Top)pc(St[Top--]^48);
}
constexpr int N=5e5+5;
int n,a[N],x[N],pre[N],suf[N];
int st[2][N][20];
int query(int c,int l,int r){
	int K=__lg(r-l+1);
	return max(st[c][l][K],st[c][r-(1<<K)+1][K]);
}
#define ptl	cerr<<"=====================\n"
int findnxt(int p,int v){
//	ptl;
//	cerr<<p<<" "<<v<<"\n";
	int l=p,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
//		cerr<<l<<" "<<r<<" "<<mid<<" "<<query(1,p,mid)<<"\n";
		if(query(1,p,mid)>v)r=mid-1;
		else l=mid+1;
	}
	return l;
}
int findpre(int p,int v){
	int l=1,r=p;
	while(l<=r){
		int mid=(l+r)>>1;
		if(query(0,mid,p)>v)l=mid+1;
		else r=mid-1;
	}
	return r;
}
void solve(int){
	int q;read(n);read(q);
	for(int i=1;i<=n;i++)read(a[i]);
	for(int i=1;i<=n;i++)read(x[i]);
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	for(int i=n;i;i--)suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=n;i++)st[0][i][0]=pre[i]+a[i],st[1][i][0]=suf[i]+a[i];
	for(int c:{0,1})for(int j=1;j<20;j++)for(int i=1;i+(1<<j)-1<=n;i++)st[c][i][j]=max(st[c][i][j-1],st[c][i+(1<<(j-1))][j-1]);
	while(q--){
		int b,y,t,np;read(b);read(y);read(t);np=y;
		int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
		int res=b;bool fg=0;
		while(1){
			int p=findnxt(r,suf[l+1]+b);
//			cerr<<l<<" "<<r<<" "<<p<<"\n";
			if(p>n||x[p]-np>=t){
				int z=upper_bound(x+1,x+n+1,np+t)-x;
//				cout<<z<<" "<<p<<" "<<r<<" "<<max(min(z-1,p-1),r-1)<<"\n";
//				cout<<pre[max(min(z-1,p-1),r-1)]<<" "<<pre[l]<<" "<<b<<" "<<pre[max(min(z-1,p-1),r-1)]-pre[l]+b<<"\n";
				res=pre[max(min(z-1,p-1),r-1)]-pre[l]+b;
				break;
			}
			t-=(x[p]-np);np=x[p];
			if(fg&&r==p){
				res=pre[r-1]-pre[l]+b;
				break;
			}
			r=p;fg=1;
			p=findpre(l,pre[r-1]+b);
			if(p<1||np-x[p]>=t){
				int nl=1,nr=n;
				while(nl<=nr){
					int mid=(nl+nr)>>1;
					if(x[mid]<np-t)nl=mid+1;
					else nr=mid-1;
				}
//				cout<<r<<" "<<nr<<" "<<p<<"\n";
				res=pre[r-1]-pre[min(max(nr,p),l)]+b;
				break;
			}
			t-=(np-x[p]);np=x[p];
//			cout<<l<<" "<<r<<"\n";
			if(l==p){
				res=pre[r-1]-pre[l]+b;
				break;
			}
			l=p;
		}
		write(res),pc(' ');
	}
	pc('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	signed _T=1,cid;
	read(cid);read(_T);
	while(_T--){
		solve(cid);
	}
	return 0;
}
