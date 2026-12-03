#include<bits/stdc++.h>
#define ll long long
#define int long long
#define ld long double
#define stg string
#define Cn const
using namespace std;
ll read() {
	ll r=0,fl=1;char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') fl=-fl;c=getchar();}
	while(c>='0'&&c<='9') {r=(r<<3)+(r<<1)+(c^48);c=getchar();}
	return r*fl;
}
Cn int N=5e5+5,LG=33;
Cn ll Inf=1e17;
ll Min(ll a,ll b) {
	return (a<b)?a:b;
}
ll Max(ll a,ll b) {
	return (a>b)?a:b;
}
int id;
int n,q;
int x[N];
ll a[N],R[N][LG+5],L[N][LG+5],s[N];
pair<int,int> f[N][LG+5];
ll g[N][LG+5];
ll ans[N];
vector<pair<ll,pair<ll,ll> > > qr[N];
ll b,y,rr;
int soll(int px,ll st) {
	if(px==0||px==n+1) return px;
	int res=px;
	for(int i=LG;i>=0;i--) {
		ll lp=(1ll<<i);
		if(L[res][i]<=st) {
			st+=s[Min(res+lp-1,n)]-s[res-1];
			res=Min(res+lp,n+1);
		}
		if(res==n+1) break;
	}
	return res;
}
int solr(int px,ll st) {
	if(px==0||px==n+1) return px;
	int res=px;
	for(int i=LG;i>=0;i--) {
		ll lp=(1ll<<i);
		if(R[res][i]<=st) {
			st+=s[res]-s[Max(res-lp,0)];
			res=Max(res-lp,0);
		}
		if(res==0) break;
	}
	return res;
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	id=read();
	int T=read();
	while(T--) {
		n=read();q=read();
		for(int i=1;i<=n;i++) {
			a[i]=read();
			s[i]=s[i-1]+a[i];
			qr[i].clear();
		}
		for(int i=0;i<=n+1;i++) {
			for(int j=0;j<=LG;j++) {
				g[i][j]=L[i][j]=R[i][j]=0;
				f[i][j]=make_pair(0,0);
			}
		}
		for(int i=1;i<=n;i++) x[i]=read();x[n+1]=Inf;x[0]=-Inf;
		for(int i=1;i<=n;i++) L[i][0]=a[i];
		for(int j=1;j<=LG;j++) {
			ll lp=(1ll<<(j-1));
			for(int i=1;i<=n;i++) {
				L[i][j]=Max(L[i][j-1],L[Min(i+lp,n)][j-1]-s[Min(i+lp-1,n)]+s[i-1]);
			}
		}
		for(int i=1;i<=n;i++) R[i][0]=a[i];
		for(int j=1;j<=LG;j++) {
			ll lp=(1ll<<(j-1));
			for(int i=1;i<=n;i++) {
				R[i][j]=Max(R[i][j-1],R[Max(i-lp,1)][j-1]-s[i]+s[Max(i-lp,0)]);
			}
		}
		for(int i=1;i<=q;i++) {
			b=read();y=read();rr=read();
			if(y>x[n]) {
				ans[i]=b;
				continue;
			}
			int l=1,r=n,mid,res=1;
			while(l<=r) {
				mid=(l+r)/2;
				if(x[mid]>y) r=mid-1,res=mid;
				else l=mid+1;
			}
			if(x[res]-y>rr) {
				ans[i]=b;
				continue;
			}
			qr[res].push_back(make_pair(b,make_pair(rr-x[res]+y,i)));
		}
		for(int i=1;i<=n;i++) {
			sort(qr[i].begin(),qr[i].end());
			for(int j=0;j<qr[i].size();j++) {
				auto nw=qr[i][j];
				if(j==0) {
					ll st=nw.first;
					int nxt=soll(i,st);
					f[i][1]=make_pair(nxt,x[nxt]-x[i]);
					st+=s[nxt-1]-s[i-1];
					g[i][1]=a[nxt]-st;
					f[i][0]=make_pair(i-1,0);
					for(int k=2;k<=LG;k++) {
						if(k%2==0) {
							nxt=solr(f[i][k-2].first,st);
							f[i][k]=make_pair(nxt,f[i][k-1].second+x[f[i][k-1].first]-x[nxt]);
							st+=s[f[i][k-2].first]-s[nxt];
							g[i][k]=a[nxt]-st;
						} else {
							nxt=soll(f[i][k-2].first,st);
							f[i][k]=make_pair(nxt,f[i][k-1].second+x[nxt]-x[f[i][k-1].first]);
							st+=s[nxt-1]-s[f[i][k-2].first-1];
							g[i][k]=a[nxt]-st;
						}
					}
				} else {
					int ch=nw.first-qr[i][j-1].first,fl=0;
					for(int k=1;k<=LG;k++) {
						if(ch>=g[i][k]) {
							fl=i;
							break;
						}
						g[i][k]-=ch;
					}
					if(fl) {
						ll st=nw.first;
						int nxt=soll(i,st);
						f[i][1]=make_pair(nxt,x[nxt]-x[i]);
						st+=s[nxt-1]-s[i-1];
						g[i][1]=a[nxt]-st;
						f[i][0]=make_pair(i-1,0);
						for(int k=2;k<=LG;k++) {
							if(k%2==0) {
								nxt=solr(f[i][k-2].first,st);
								f[i][k]=make_pair(nxt,f[i][k-1].second+x[f[i][k-1].first]-x[nxt]);
								st+=s[f[i][k-2].first]-s[nxt];
								g[i][k]=a[nxt]-st;
							} else {
								nxt=soll(f[i][k-2].first,st);
								f[i][k]=make_pair(nxt,f[i][k-1].second+x[nxt]-x[f[i][k-1].first]);
								st+=s[nxt-1]-s[f[i][k-2].first-1];
								g[i][k]=a[nxt]-st;
							}
						}
					}
				}
				int rs=0;
				for(int k=1;k<=LG;k++) {
					if(f[i][k].second>nw.second.first) {
						rs=k;
						break;
					}
				}
				if(rs) {
					ll en=nw.second.first-f[i][rs-1].second;
					int st;
					st=nw.first;
					if(rs==1) {
						int l=1,r=n-i+1,mid,res=0;
						while(l<=r) {
							mid=(l+r)/2;
							if(x[i+mid-1]-x[i]<=en) l=mid+1,res=mid;
							else r=mid-1;
						}
						ans[nw.second.second]=st+s[i+res-1]-s[i-1];
					} else {
						if(rs&1) {
							int l=1,r=n-f[i][rs-1].first+1,mid,res=0;
							while(l<=r) {
								mid=(l+r)/2;
								if(x[f[i][rs-1].first+mid-1]-x[f[i][rs-1].first]<=en) l=mid+1,res=mid;
								else r=mid-1;
							}
							ans[nw.second.second]=st+s[Max(f[i][rs-1].first+res-1,f[i][rs-2].first-1)]-s[f[i][rs-1].first];
						} else {
							int l=1,r=f[i][rs-1].first,mid,res=0;
							while(l<=r) {
								mid=(l+r)/2;
								if(x[f[i][rs-1].first]-x[f[i][rs-1].first-mid+1]<=en) l=mid+1,res=mid;
								else r=mid-1;
							}
							ans[nw.second.second]=st+s[f[i][rs-1].first-1]-s[Min(f[i][rs-1].first-res,f[i][rs-2].first)];
						}
					}
				} else {
					ans[nw.second.second]=nw.first+s[f[i][LG].first-1]-s[f[i][LG-1].first];
				}
			}
		}
		for(int i=1;i<=q;i++) printf("%lld ",ans[i]);printf("\n");
	}
}
