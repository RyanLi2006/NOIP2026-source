#include<bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 5e5+5;

int c,T;
int n,Q;
ll a[N],x[N];

namespace A {
	ll t[N];
	void solve() {
		for(int i=1;i<=n;i++)
			t[i]=a[i];
		while(Q--) {
			ll b,y,r;
			cin>>b>>y>>r;
			vector<int> vec;
			int op=1,ps=lower_bound(x+1,x+n+1,y)-x;
			while(r-- && ps<=n && ps>0) {
				y+=op;
				if(y==x[ps]) {
					if(b>=a[ps]) {
						if(a[ps]) b+=a[ps],vec.push_back(ps),a[ps]=0;
					}
					else op=-op;
					ps+=op;
				}
			}
			for(int v:vec) a[v]=t[v];
			cout<<b;
			if(Q) cout<<" ";
		}
	} 
}

namespace B {
	ll s[N];
	int pre[N],suf[N];
	void solve() {
		for(int i=1;i<=n;i++) 
			s[i]=s[i-1]+a[i],pre[i]=i-1,suf[i]=i+1;
		while(Q--) {
			ll b,y,r;
			cin>>b>>y>>r;
			int L=n+1,R=0,op=1,ps=lower_bound(x+1,x+n+1,y)-x;
			ll tmp=b;
			if(ps<=n && a[ps]>b) {
				op=-1,r-=abs(x[ps]-y),y=x[ps];
				ps=pre[ps];
				if(a[ps]>b) {
					cout<<b;
					if(Q) cout<<" "; 
					continue;
				}
			}
			while(r>=0 && b<=30 && ps>0 && ps<=n) {
//				cout<<ps<<" "<<op<<" "<<b<<" "<<y<<"\n";
				ll p=abs(x[ps]-y);
				if(p>r) break;
				r-=p,y=x[ps];
				b+=a[ps];
				L=min(L,ps),R=max(R,ps);
				if(op==1) pre[suf[ps]]=pre[ps],suf[pre[ps]]=suf[ps],ps=suf[ps];
				else suf[pre[ps]]=suf[ps],pre[suf[ps]]=pre[ps],ps=pre[ps];
				if(ps<=n && a[ps]>b) {
					op=-op;
					if(op==1) r-=abs(x[ps]-y),y=x[ps],ps=suf[ps];
					else r-=abs(x[ps]-y),y=x[ps],ps=pre[ps];
					if(a[ps]>b) break;
				}
//				cout<<ps<<" "<<r<<" "<<b<<"\n";
			}
//			cout<<L<<" "<<R<<"\n";
			for(int i=L-1;i<=R+1;i++) 
				pre[i]=i-1,suf[i]=i+1;
			if(b>=30) {
				if(op==1) R=max(R,(int)(upper_bound(x+1,x+n+1,y+r)-x-1)),L=min(L,ps);
				else L=min(L,(int)(lower_bound(x+1,x+n+1,y-r)-x)),R=max(R,ps-1);
			}
			if(L>R || a[ps]>b) {
				cout<<b;
				if(Q) cout<<" ";
				continue;
			}
			L=max(L,1),R=min(R,n);
			cout<<s[R]-s[L-1]+tmp;
			if(Q) cout<<" ";
		}
	}
}

namespace C {
	ll s[N],p[N];
	int find(ll x) {
		int l=1,r=n;
		while(l<=r) {
			int mid=(l+r)/2;
			if(p[mid]<=x) l=mid+1;
			else r=mid-1;
		}
		return r;
	}
	void solve() {
		for(int i=1;i<=n;i++)
			s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) 
			p[i]=a[i]-s[i-1],p[i]=max(p[i],p[i-1]);
		while(Q--) {
			ll b,y,r;
			cin>>b>>y>>r;
			int ps=upper_bound(x+1,x+n+1,y+r)-x-1;
			int ps2=find(b);
			int R=min(ps,ps2);
			cout<<s[R]+b;
			if(Q) cout<<" ";
		}
	}
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	cin>>c>>T;
	while(T--) {
		cin>>n>>Q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		if((c>=1 && c<=2) || (c>=4 && c<=6)) A::solve();
		else if(c==3 || (c>=10 && c<=12)) B::solve();
		else if(c>=15 && c<=17) C::solve();
		if(T) cout<<"\n";
	}
	return 0;
}

