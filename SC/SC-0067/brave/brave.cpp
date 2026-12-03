#include<bits/stdc++.h>
#define int long long
#define N 500005
using namespace std;
int a[N],x[N],pre[N],suf[N];
int mlog[N];
namespace s1{
	int st[N][20];
	void build(int n) {
		for(int i=1;i<=n;i++) st[i][0]=2*a[i]-pre[i];
		for(int j=1;j<20;j++) {
			for(int i=1;i+(1<<j)-1<=n;i++) {
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			}
		}
	}
	int query(int l,int r) {
		int k=mlog[r-l+1];
		return max(st[l][k],st[r-(1<<k)+1][k]);
	}
}
namespace s2{
	int st[N][20];
	void build(int n) {
		for(int i=1;i<=n;i++) st[i][0]=2*a[i]-suf[i];
		for(int j=1;j<20;j++) {
			for(int i=1;i+(1<<j)-1<=n;i++) {
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			}
		}
	}
	int query(int l,int r) {
		int k=mlog[r-l+1];
		return max(st[l][k],st[r-(1<<k)+1][k]);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T=0;
	cin>>c>>T;
	for(int i=2;i<=N-5;i++) mlog[i]=mlog[i/2]+1;
	while(T--) {
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		pre[0]=suf[n+1]=0;
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
		s1::build(n);
		s2::build(n);
		for(int i=1;i<=q;i++) {
			int b,y,rr;
			cin>>b>>y>>rr;
			int now=b,nowpos=y;
			int pp=0;
			pp=upper_bound(x+1,x+n+1,y)-x-1;
			bool suc1=0,cur=0;
			int maxl=pp+1,maxr=pp;
			while(rr) {
				cur=!cur;
				if(cur) {
					if(maxr==n) break;
					int l=maxr+1,r=n;
					int val=now-pre[maxr];
					if(s1::query(maxr+1,n)<=val && nowpos+rr>=x[n]) {
						now+=max(0ll,pre[n]-pre[maxr]),rr=0;
						break;
					}
					while(l<r) {
						int mid=(l+r)>>1;
						if(s1::query(l,mid)<=val) l=mid+1;
						else r=mid;
					}
					if(nowpos+rr<x[l]) {
						int np=upper_bound(x+1,x+n+1,nowpos+rr)-x-1;
						now+=max(0ll,pre[np]-pre[maxr]),rr=0;
						break;
					} else {
						if(l-1==maxr) {
							if(suc1) break;
							else suc1=1;
						} else suc1=0;
						now+=max(0ll,pre[l-1]-pre[maxr]),rr-=x[l]-nowpos,nowpos=x[l];
						maxr=l-1;
					}
				} else {
					if(maxl==1) break;
					int l=1,r=maxl-1;
					int val=now-suf[maxl];
					if(s2::query(1,maxl-1)<=val && nowpos-rr<=x[1]) {
						now+=max(0ll,suf[1]-suf[maxl]),rr=0;
						break;
					}
					while(l<r) {
						int mid=(l+r+1)>>1;
						if(s2::query(mid,r)<=val) r=mid-1;
						else l=mid;
					}
					if(nowpos-rr>x[l]) {
						int np=lower_bound(x+1,x+n+1,nowpos-rr)-x;
						now+=max(0ll,suf[np]-suf[maxl]),rr=0;
						break;
					} else {
						if(l+1==maxl) {
							if(suc1) break;
							else suc1=1;
						} else suc1=0;
						now+=max(0ll,suf[l+1]-suf[maxl]),rr-=nowpos-x[l],nowpos=x[l];
						maxl=l+1;
					}
				}
			}
			cout<<now<<' ';
		}
		cout<<"\n";
	} 
	return 0;
}