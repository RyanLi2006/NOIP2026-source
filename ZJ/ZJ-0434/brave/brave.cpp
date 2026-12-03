#include <bits/stdc++.h>
#define ED cerr<<'\n';
#define TS cerr<<"I AK IOI\n";
#define cr(x) cerr<<x<<'\n';
#define cr2(x,y) cerr<<x<<" "<<y<<'\n';
#define cr3(x,y,z) cerr<<x<<" "<<y<<" "<<z<<'\n';
#define cr4(x,y,z,w) cerr<<x<<" "<<y<<" "<<z<<" "<<w<<'\n';
#define pr(a,l,r) for(int ii=l;ii<=r;++ii) cerr<<a[ii]<<" ";ED
#define ull unsigned long long
#define ll long long
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
const int N=5e5+5,M=2e5+5,INF=1e9,mod=998244353;
int c,T,t,n,q;
int a[N],x[N];
ll s[N];int qwq[N];

struct ST {
	ll st[21][N];
	
	void init() {
		for(int i=1;i<=20;++i) {
			for(int j=1;j<=n-(1<<i)+1;++j) {
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
			}
		}
	}
	
	inline ll query(int l,int r) {
		//assert(r>=l);
		int k=qwq[r-l+1];
		return max(st[k][l],st[k][r-(1<<k)+1]);
	}
}ST1,ST2;

inline ll read() {
	register ll f=1,x=0;
	register char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=(x<<3ll)+(x<<1ll)+c-48;
		c=getchar();
	}
	return x*f;
}

inline void write(ll x) {
	if(x>=10) write(x/10);
	putchar(x%10+'0');
}

void sol() {
	n=read(),q=read();
	for(int i=1;i<=n;++i) {
		a[i]=read();
		s[i]=s[i-1]+a[i];
		ST1.st[0][i]=a[i]-s[i-1];
		ST2.st[0][i]=s[i]+a[i];
	}
	for(int i=1;i<=n;++i) {
		x[i]=read();
	}
	ST1.init(),ST2.init();
	int y;ll b,ls;
	for(int tt=1;tt<=q;++tt) {
		b=read(),y=read(),ls=read();
		int op=0,l,r,bl=0,br=0;
		r=lower_bound(x+1,x+1+n,y)-x,l=r-1;
		while(ls>=0) {//cr(ls)
			if(op==0) {
				if(r>n) {
					break;
				}
				int L=r,R=n,res=r-1;
				while(L<=R) {//cr2(L,R)
					int mid=(L+R)>>1;
					if(b-s[r-1]>=ST1.query(r,mid)) {
						res=mid,L=mid+1;
					}
					else R=mid-1;
				}
				//cr(res)
				if(res==r-1) {
					br=1;
					if(x[r]-y<=ls) {
						ls-=x[r]-y,y=x[r];
					}
					else break;
				}
				else {
					if(res<n&&x[res+1]-y<=ls) {
						ls-=x[res+1]-y;
						b+=s[res]-s[r-1];
						y=x[res+1],r=res+1;
					}
					else {
						int p=upper_bound(x+1,x+1+n,y+ls)-x-1;
						if(p>=r) {
							b+=s[p]-s[r-1];
						}
						break;
					}
					if(res==n) {
						break;
					}
				}
			}
			else if(op==1) {
				if(l<1) {
					break;
				}
				int L=1,R=l,res=l+1;
				while(L<=R) {
					int mid=(L+R)>>1;
					if(b+s[l]>=ST2.query(mid,l)) {
						res=mid,R=mid-1;
					}
					else L=mid+1;
				}
				if(res==l+1) {
					bl=1;
					if(y-x[l]<=ls) {
						ls-=y-x[l],y=x[l];
					}
					else break;
				}
				else {
					if(res>1&&y-x[res-1]<=ls) {
						ls-=y-x[res-1];
						b+=s[l]-s[res-1];
						y=x[res-1],l=res-1;
					}
					else {
						int p=lower_bound(x+1,x+1+n,y-ls)-x;
						if(p<=l) {
							b+=s[l]-s[p-1];
						}
						break;
					}
					if(res==1) {
						break;
					}
				}
			}
			if(bl&&br) {
				break;
			}
			op^=1;
		}
		write(b);
		if(tt<q) putchar(' ');
	}
	puts("");
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<N;++i) {
		qwq[i]=qwq[i>>1]+1;
	}
	scanf("%d%d",&c,&t);
	for(T=1;T<=t;++T) {//cr(t)
		sol();
	}
	return 0;
}
/*
1 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/

