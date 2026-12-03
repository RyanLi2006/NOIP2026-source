#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5e5+10,maxq=5e5+10;
int c;
namespace Work1 {
	//1-14
	int T,n,q;
	struct Node {
		int v,d;
	} a[maxn];
	int get(int x) {
		int l=1,r=n,res=0;
		while(l<=r) {
			int mid=(l+r)>>1;
			if(a[mid].d<x) res=mid,l=mid+1;
			else r=mid-1;
		}
		return res;
	}
	void solve() {
		cin>>T;
		while(T--) {
			cin>>n>>q;
			for(int i=1; i<=n; i++) cin>>a[i].v;
			for(int i=1; i<=n; i++) cin>>a[i].d;
			ll b,t;
			for(int _=1,y; _<=q; _++) {
				cin>>b>>y>>t;
				if(y>a[n].d) {
					cout<<b<<" \n"[_==q];
					continue;
				}
				int l=get(y),r=l+1;
				while(true) {
					int tmpl=l,tmpr=r;
					while(r<=n) {
						t-=a[r].d-y,y=a[r].d;
						if(t<0||b<a[r].v) break;
						b+=a[r].v,r++;
					}
					if(t<0||r==n+1) break;
					while(l>=1) {
						t-=y-a[l].d,y=a[l].d;
						if(t<0||b<a[l].v) break;
						b+=a[l].v,l--;
					}
					if(t<0||l==0) break;
					if(l==tmpl&&r==tmpr) break;
				}
				cout<<b<<" \n"[_==q];
			}
		}
		exit(0);
	}
}
namespace Work2 {
	//15-17
	int T,n,q;
	struct Node {
		int v,d;
	} a[maxn];
	struct Queries {
		ll b,y,t;
		int id;
	} Q[maxq];
	int cmpq(Queries a,Queries b) {
		return a.b<b.b;
	}
	ll s[maxn],ans[maxq];
	int get(ll x) {
		int l=1,r=n,res=0;
		while(l<=r) {
			int mid=(l+r)>>1;
			if(a[mid].d<=x) res=mid,l=mid+1;
			else r=mid-1;
		}
		return res;
	}
	void solve() {
		cin>>T;
		while(T--) {
			cin>>n>>q;
			for(int i=1; i<=n; i++) cin>>a[i].v,s[i]=s[i-1]+a[i].v;
			for(int i=1; i<=n; i++) cin>>a[i].d;
			ll b,y,t;
			for(int i=1; i<=q; i++) {
				cin>>b>>y>>t;
				Q[i]= {b,y,t,i};
			}
			sort(Q+1,Q+q+1,cmpq);
			int j=1;
			for(int i=1; i<=q; i++) {
				b=Q[i].b,t=Q[i].t,y=Q[i].y+t;
				int tmp=get(y);
				if(tmp<j) {
					ans[Q[i].id]=b+s[tmp];
					continue;
				}
				b+=s[j-1];
				while(j<=tmp) {
					if(b<a[j].v) break;
					b+=a[j].v,j++;
				}
				ans[Q[i].id]=b;
			}
			for(int i=1; i<=q; i++) cout<<ans[i]<<" \n"[i==q];
		}
		exit(0);
	}
}
namespace Work3 {
	//18-19
	int T,n,q;
	struct Node {
		int v,d;
	} a[maxn];
	struct Queries {
		ll b,t;
		int id;
	} Q[maxq];
	int cmpq(Queries a,Queries b) {
		return a.b<b.b;
	}
	ll s[maxn],ans[maxq];
	int get(ll x) {
		int l=1,r=n,res=0;
		while(l<=r) {
			int mid=(l+r)>>1;
			if(a[mid].d<=x) res=mid,l=mid+1;
			else r=mid-1;
		}
		return res;
	}
	void solve() {
		cin>>T;
		while(T--) {
			cin>>n>>q;
			for(int i=1; i<=n; i++) cin>>a[i].v,s[i]=s[i-1]+a[i].v;
			for(int i=1; i<=n; i++) cin>>a[i].d;
			ll b,y,t;
			for(int i=1; i<=q; i++) {
				cin>>b>>y>>t;
				Q[i]= {b,t,i};
			}
			sort(Q+1,Q+q+1,cmpq);
			int r=1;
			for(; r<=n; r++) if(a[r].d>=y) break;
			int l=r-1;
			ll Y=y;
			for(int i=1; i<=q; i++) {
				b=Q[i].b,t=Q[i].t,y=Y;
				if(a[r].d-y>t) {
					int j=get(y+t),k=get(y);
					b+=s[j]-s[k-1];
					ans[Q[i].id]=b;
					continue;
				}
				while(true) {
					int tmpl=l,tmpr=r;
					while(r<=n) {
						t-=a[r].d-y,y=a[r].d;
						if(t<0||b<a[r].v) break;
						b+=a[r].v,r++;
					}
					if(t<0||r==n+1) break;
					while(l>=1) {
						t-=y-a[l].d,y=a[l].d;
						if(t<0||b<a[l].v) break;
						b+=a[l].v,l--;
					}
					if(t<0||l==0) break;
					if(l==tmpl&&r==tmpr) break;
				}
				ans[Q[i].id]=b;
			}
			for(int i=1; i<=q; i++) cout<<ans[i]<<" \n"[i==q];
		}
		exit(0);
	}
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c;
	if(c>=15&&c<=17) Work2::solve();
	if(c==18||c==19) Work3::solve();
	Work1::solve();
	return 0;
}