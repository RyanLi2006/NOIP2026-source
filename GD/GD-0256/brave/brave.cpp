#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+5;
int n,q;
int a[maxn],loc[maxn],inf=1e9+100;
ll s[maxn];
namespace seg1{
	#define maxd maxn<<2
	#define ls p<<1
	#define rs p<<1|1
	#define mid ((l+r)>>1)
	ll tr[maxd];
	inline void pushu(int p){tr[p]=min(tr[ls],tr[rs]);}
	void bui(int p,int l,int r){
		if(l==r) return tr[p]=s[l-1]-a[l],void();
		bui(ls,l,mid),bui(rs,mid+1,r);
		pushu(p);
	}
	int Qry(int p,int l,int r,ll va){
		if(tr[p]>=va) return n+1; 
		if(l==r) return l;
		if(tr[ls]<va) return Qry(ls,l,mid,va);
		return Qry(rs,mid+1,r,va);
	}
	int qry(int p,int l,int r,int ql,int qr,ll va){
		if(ql>qr) return n+1;
		if(ql<=l&&r<=qr) return Qry(p,l,r,va);
		int res=n+1;
		if(ql<=mid) res=min(res,qry(ls,l,mid,ql,qr,va));
		if(qr>mid)	res=min(res,qry(rs,mid+1,r,ql,qr,va)); 
		return res;
	}
};
namespace seg2{
	#define maxd maxn<<2
	#define ls p<<1
	#define rs p<<1|1
	#define mid ((l+r)>>1)
	ll tr[maxd];
	inline void pushu(int p){tr[p]=min(tr[ls],tr[rs]);}
	void bui(int p,int l,int r){
		if(l==r) return tr[p]=-s[l]-a[l],void();
		bui(ls,l,mid),bui(rs,mid+1,r);
		pushu(p);
	}
	int Qry(int p,int l,int r,ll va){
		if(tr[p]>=va) return 0; 
		if(l==r) return l;
		if(tr[rs]<va) return Qry(rs,mid+1,r,va);
		return Qry(ls,l,mid,va);
	}
	int qry(int p,int l,int r,int ql,int qr,ll va){
		if(ql>qr) return 0;
		if(ql<=l&&r<=qr) return Qry(p,l,r,va);
		int res=0;
		if(ql<=mid) res=max(res,qry(ls,l,mid,ql,qr,va));
		if(qr>mid)	res=max(res,qry(rs,mid+1,r,ql,qr,va)); 
		return res;
	}
};
inline int Pos(ll pos){return lower_bound(loc+1,loc+n+1,pos)-loc;}
void Solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>loc[i];
	loc[0]=-inf,loc[n+1]=inf;
	seg1::bui(1,1,n);
	seg2::bui(1,1,n);
	while(q--){
		ll b,ti;
		int pos;
		bool rig=1;
		cin>>b>>pos>>ti;
		int R=Pos(pos),L=R-1,pwp,pl,pr;
		bool wr=0,wl=0;
		while(ti>0&&(wr==0||wl==0)){
			if(rig){
				if(R==n+1) break;
				pr=Pos(pos+ti);
				if(pr<=n&&loc[pr]==pos+ti) pr++;
				if(pr<R) break;
				pwp=seg1::qry(1,1,n,R,pr-1,s[R-1]-b);
				if(pwp==n+1) pwp=pr;
				b+=s[pwp-1]-s[R-1];
				ti-=(loc[pwp]-pos),pos=loc[pwp];
				wr=(R==pwp);
				R=pwp;
				if(pwp==n+1) break;
			}
			else{
				if(L==0) break;
				pl=Pos(pos-ti);
				if(pl>=1&&loc[pl]>=pos-ti) pl--;
				if(pl>L) break;
				pwp=seg2::qry(1,1,n,pl+1,L,-b-s[L]);
				if(pwp==0) pwp=pl;
				b+=s[L]-s[pwp];
				ti-=(pos-loc[pwp]),pos=loc[pwp];
				wl=(L==pwp);
				L=pwp;
				if(pwp==0) break;
			}
			rig^=1;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	for(int i=1;i<=T;i++) Solve();
	return 0;
}

