#include <bits/stdc++.h>
using namespace std;
#define gc getchar_unlocked()
#define pb push_back
typedef long long ll;
const int N=5e5+5;
ll rd() {
	ll x=0,f=1; char c=gc;
	for(;!isdigit(c);c=gc)if(c=='-')f=-1;
	for(;isdigit(c);x=x*10+c-'0',c=gc);
	return x*f;
}
ll C,T,n,q,a[N],X[N],sum[N];
ll s(int x) {
	if(x<0) return 0;
	return sum[x];
}
struct node {
	// mn1=min{sum[i]+a[i]}, mn2=min{sum[i-1]-a[i]}
	ll l,r,mn1,mn2;
}tr[N<<2];
void push_up(int x) {
	tr[x].mn1=min(tr[x*2].mn1,tr[x*2+1].mn1);
	tr[x].mn2=max(tr[x*2].mn2,tr[x*2+1].mn2);
}
void build(int x,int l,int r) {
	tr[x]={l,r,0,0};
	if(l==r) {
		tr[x]={l,r,s(l-1)-a[l],s(l)+a[l]};
		return;
	}
	int mid=(l+r)/2;
	build(x*2,l,mid); build(x*2+1,mid+1,r);
	push_up(x);
}
int find1(int x,int l,int r,ll k) {
//	if(tr[x].r<l||tr[x].l>r) return n+1;
	if(tr[x].mn1>=k) return n+1;
	if(tr[x].l==tr[x].r) return tr[x].l;
	int mid=(tr[x].l+tr[x].r)/2,ans=n+1;
	if(tr[x*2].mn1<k && l<=mid) ans=find1(x*2,l,r,k);
	if(ans==n+1 && r>mid) ans=min(ans,find1(x*2+1,l,r,k));
	return ans;
}
int find2(int x,int l,int r,ll k) {
//	if(tr[x].r<l||tr[x].l>r) return 0;
	if(tr[x].mn2<=k) return 0;
	if(tr[x].l==tr[x].r) return tr[x].l;
	int mid=(tr[x].l+tr[x].r)/2,ans=0;
	if(tr[x*2+1].mn2>k && r>mid) ans=find2(x*2+1,l,r,k);
	if(ans==0 && l<=mid) ans=max(ans,find2(x*2,l,r,k));
	return ans;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(C=rd(),T=rd();T;T--) {
		n=rd(); q=rd();
		a[0]=a[n+1]=1e15;
		X[0]=-1e18; X[n+1]=1e18;
		for(int i=1;i<=n;i++) a[i]=rd();
		for(int i=1;i<=n;i++) X[i]=rd();
		for(int i=0;i<=n+1;i++) sum[i]=s(i-1)+a[i];
		build(1,0,n+1);
		for(ll b,y,r;q;q--) {
			b=rd(); y=rd(); r=rd();
			int p=lower_bound(X,X+n+2,y)-X-1,st,ed,L=p,R=p+1,Q=0;
			bool op=0; // 0-right 1-left
			r-=(X[p+1]-y);
			while(r>=0) {
				int _L=L,_R=R;
				if(op==0) {
					st=R; ed=find1(1,R,n+1,s(st-1)-b);
					if(X[ed]-X[st]<=r) {
						r-=X[ed]-X[st];
						R=ed; b+=s(ed-1)-s(st-1);
					} else {
						R=upper_bound(X,X+n+2,X[st]+r)-X-1;
						r-=X[ed]-X[st]; b+=s(R)-s(st-1);
					}
//					cout<<op<<' '<<L<<' '<<R<<'\n';
					r-=X[R]-X[L]; op=1;
				} else {
					st=L; ed=find2(1,0,L,b+s(st));
					if(X[st]-X[ed]<=r) {
						r-=X[st]-X[ed];
						L=ed; b+=s(st)-s(L);
					} else {
						L=lower_bound(X,X+n+2,X[st]-r)-X;
						r-=X[st]-X[ed]; b+=s(st)-s(L-1);
					}
//					cout<<op<<' '<<L<<' '<<R<<'\n';
					r-=X[R]-X[L]; op=0;
				}
				if(L==_L && R==_R) Q++;
				else Q=0;
				if(Q>1) break;
			}
			cout<<b; if(q>1) cout<<' '; else cout<<'\n';
		}
	}
	return 0;
}
