#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int C,T;
int n,q;
int a[N], b[N];
ll qn[N];

// C 15-18
ll mxc[N];
ll smxc[N];
struct Node {
	ll r,mx;
	ll ans;
	int id;
};
bool cmpc1(Node a,Node b) {
	if(a.ans!=b.ans) return a.ans<b.ans;
	return a.mx<b.mx;
}
bool cmpc2(Node a,Node b) {
	return a.id<b.id;
}

ll winr(int id,ll ti){
	ll ans=0;
	while(ti>=0&&id<=n){
		ans+=a[id];
		id++;
		ti-=(b[id]-b[id-1]);
	}
	return ans;
}

ll winl(int id,ll ti){
	ll ans=0;
	while(ti>=0&&id>=1){
		ans+=a[id];
		id--;
		ti-=(b[id+1]-b[id]);
	}
	return ans;
}


ll solve(ll gn,ll ti,int l,int r, ll mx) {
	while(ti>=0&&r<=n) {
		if(gn>=mx){
			return gn+winr(r,ti);
		}
		if(gn>=a[r]) {
			gn+=a[r];
			r++;
			ti-=(b[r]-b[r-1]);
		} else {
			ti-=(b[r]-b[l]);
			if(ti<0||gn<a[l]) return gn;
			while(gn>=a[l]) {
				if(gn>=mx){
					return gn+winl(l,ti);
				}
				if(ti<0) return gn;
				gn+=a[l];
				l--;
				if(l<1) return gn;
				ti-=(b[l+1]-b[l]);
			}
			ti-=(b[r]-b[l]);
		}
	}
	return gn;
}

void soveC() {
	for(int i=1; i<=n; i++) {
		mxc[i]=max(0ll,a[i]-qn[i-1]);
		smxc[i]=max(smxc[i-1],mxc[i]);
	}
	vector<Node> c;
	int ct=0;
	while(q--) {
		ll gn,y,ti;
		cin>>gn>>y>>ti;
		y=upper_bound(b+1,b+1+n,ti+y)-b-1;
		c.push_back(Node {y,gn,(gn>=smxc[y]?gn+qn[y]:0), ++ct});
	}
	sort(c.begin(),c.end(),cmpc1);
	int id=0, mx=0;
	for(int i=1; i<=n; i++) {
		if(mx<mxc[i]) {
			for(; id<c.size(); id++) {
				if(c[id].ans) break;
				if(c[id].mx<mxc[i]) c[id].ans=c[id].mx+qn[i-1];
				else break;
			}
			mx=mxc[i];
		}
	}
	sort(c.begin(),c.end(),cmpc2);
	for(int i=0; i<c.size(); i++) {
		cout<<c[i].ans<<" ";
	}
	cout<<endl;
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--) {
		cin>>n>>q;
		int mx=0;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			qn[i]=qn[i-1]+a[i];
			mx=max(mx,a[i]);
		}
		for(int i=1; i<=n; i++) {
			cin>>b[i];
		}
		if(C>=15&&C<=17) {
			soveC();
			continue;
		}
		while(q--) {
			ll gn,y,ti;
			cin>>gn>>y>>ti;

			if(y>b[n]) {
				cout<<gn<<" ";
				continue;
			}
			int r=upper_bound(b+1,b+1+n,y)-b;
			ti-=(b[r]-y);
			int l=r-1;
			cout<<solve(gn,ti,l,r,mx)<<" ";
		}
		cout<<endl;
	}
	return 0;
}
