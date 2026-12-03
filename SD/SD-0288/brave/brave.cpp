#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+105;
const ll INF=0x3f3f3f3f3f3f3f3f;
int c,t,cccc;
int n,q;
ll v[N],pos[N];
ll sumv[N],sump[N];
ll st,tim,val;
ll find(ll x) {
	ll l=0,r=n+1,mid=0,ret=0;
	while(l<=r) {
		mid=(l+r)/2;
		if(pos[mid]<=x) ret=mid,l=mid+1;
		else r=mid-1;
	}
	return ret;
}
void solve() {
	ll sl=find(st),sr=sl+1,op=1;
	while(tim>0) {
		if(v[sr]>val&&v[sl]>val) break;
		if(op==1) {
			ll need=pos[sr]-st;
			tim-=need,st=pos[sr];
			if(v[sr]<=val&&tim>=0)
				val+=v[sr],sr++;
			else op=2;
		} else {
			ll need=st-pos[sl];
			tim-=need,st=pos[sl];
			if(v[sl]<=val&&tim>=0)
				val+=v[sl],sl--;
			else op=1;
		}
	}
	cout<<val;
}
void solveb() {
	cccc++;
	ll sl=find(st),sr=sl+1,op=1;
	while(tim>0&&val<30) {
		if(v[sr]>val&&v[sl]>val) {
			tim=0;
			break;
		}
		if(op==1) {
			ll need=pos[sr]-st;
			tim-=need,st=pos[sr];
			if(v[sr]<=val&&tim>=0)
				val+=v[sr],sr++;
			else op=2;
		} else {
			ll need=st-pos[sl];
			tim-=need,st=pos[sl];
			if(v[sl]<=val&&tim>=0)
				val+=v[sl],sl--;
			else op=1;
		}
	}
	if(tim>0) {
		ll l,r,ans,mid,cost;
		if(op==1) {
			l=sr,r=n+1,ans=sr-1;
			while(l<=r) {
				mid=(l+r)>>1;
				cost=tim-(pos[mid]-st);
				if(cost>=0) ans=mid,l=mid+1;
				else r=mid-1;
			}
			val+=sumv[ans]-sumv[sr-1];
		} else {
			l=0,r=sl,ans=sl+1;
			while(l<=r) {
				mid=(l+r)>>1;
				cost=tim-(st-pos[mid]);
				if(cost>=0) ans=mid,r=mid-1;
				else l=mid+1;
			}
			val+=sumv[max(0ll,sl)]-sumv[max(0ll,ans-1)];
		}
	}
	cout<<val;
}
void solvec() {
	ll x1=find(tim+st),x2;
	ll l=1,r=n,mid,ans=0;
	while(l<=r) {
		mid=(l+r)>>1;
		if(sump[mid]<=val) ans=mid,l=mid+1;
		else r=mid-1;
	}
	x2=ans;
	val+=sumv[min(x1,x2)];
	cout<<val;
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		pos[0]=-INF,pos[n+1]=INF;
		for(int i=1; i<=n; i++) cin>>v[i];
		for(int i=1; i<=n; i++) cin>>pos[i];
		for(int i=1; i<=n+10; i++) sumv[i]=sumv[i-1]+v[i];
		for(int i=1; i<=n+10; i++) sump[i]=max(sump[i-1],v[i]-sumv[i-1]);
		while(q--) {
			cin>>val>>st>>tim;
			if(10<=c&&c<=12) solveb();
			else if(15<=c&&c<=17) solvec();
			else solve();
			if(q!=0) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
