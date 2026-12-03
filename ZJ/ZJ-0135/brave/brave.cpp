#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
const int INF=1e18;
int n,q,a[N],x[N],Ix[N],S[N],T[N];
struct SGT{
	struct seg{
		int l,r,mx;
	}sg[N<<2];
	void pushup(int u){
		sg[u].mx=max(sg[u<<1].mx,sg[u<<1|1].mx);
	}
	void build(int u,int l,int r,vector<int>&a){
		sg[u]={l,r,0};
		if(l==r){
			sg[u].mx=a[l];return;
		}
		int mid=l+r>>1;
		build(u<<1,l,mid,a);
		build(u<<1|1,mid+1,r,a);
		pushup(u);
	} 
	int Q(int u,int l,int r,int x){
		if(sg[u].r<l||sg[u].l>r) return n+1;
		if(sg[u].mx<=x) return n+1;
		if(sg[u].l==sg[u].r&&sg[u].mx>x){
			return sg[u].l;
		}
		return min(Q(u<<1,l,r,x),Q(u<<1|1,l,r,x));
	}
	int Q2(int u,int l,int r,int x){
		if(sg[u].r<l||sg[u].l>r) return 0;
		if(sg[u].mx<=x) return 0;
		if(sg[u].l==sg[u].r&&sg[u].mx>x){
			return sg[u].l;
		}
		return max(Q2(u<<1,l,r,x),Q2(u<<1|1,l,r,x));
	}
}ds1,ds2;
void solve(){
	cin>>n>>q;
	for(int i=0;i<=n+3;i++){
		a[i]=x[i]=S[i]=T[i]=Ix[i]=0;
	}
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) Ix[i]=-x[n-i+1];
	for(int i=1;i<=n+1;i++) S[i]=S[i-1]+a[i];
	for(int i=n;i>=0;i--) T[i]=T[i+1]+a[i];
	vector<int>b(n+1);
	vector<int>cnt(n+3,0);
	for(int i=1;i<=n;i++) b[i]=a[i]-S[i-1];
	ds1.build(1,1,n,b);
	for(int i=1;i<=n;i++) b[i]=a[i]-T[i+1];
	ds2.build(1,1,n,b);
	while(q--){
		int pos,b,r;cin>>b>>pos>>r;
		int L=pos,R=pos;
		int ans=b;
		int op=1;
		while(true){
			if(op==1){
				int i=lower_bound(x+1,x+1+n,R)-x;
				if(i==n+1) break;
				int xx=ds1.Q(1,i,n,b-S[i-1]);
				if(xx==n+1||x[xx]-R>r){
					int yy=upper_bound(x+1,x+1+n,R+r)-x-1;
					ans+=S[yy]-S[i-1];break;
				}
				int lst=R;
				r-=x[xx]-R;ans+=S[xx-1]-S[i-1];b+=S[xx-1]-S[i-1];
				R=x[xx];op=0;
				if(lst==R) break;
				if(R-L>r) break;
				r-=(R-L);
			}
			else{
				int i=lower_bound(Ix+1,Ix+1+n,-L)-Ix;
				i=n-i+1;
				if(i==0) break;
				int xx=ds2.Q2(1,1,i,b-T[i+1]);
				if(xx==0||L-x[xx]>r){
					int yy=upper_bound(Ix+1,Ix+1+n,-L+r)-Ix-1;
					yy=n-yy+1;
					ans+=T[yy]-T[i+1];break;
				}
				int lst=L;
				r-=L-x[xx];ans+=T[xx+1]-T[i+1];b+=T[xx+1]-T[i+1];
				L=x[xx];op=1;
				if(lst==L) break;
				if(R-L>r) break;
				r-=(R-L);
			}
		}
		cout<<ans<<" ";
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int cid,CA;cin>>cid>>CA;
	while(CA--) solve();
	return 0;
}

