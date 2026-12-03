#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
const int N=5e5+10,L=21;

int s[N],a[N],x[N],st[L][N];
int n,q;

inline int query(int l,int r) {
	if(l>r) swap(l,r);
	int k=__lg(r-l+1);
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
inline void sol() {
	cin>>n>>q;
	memset(a,0,n+5<<3);
	for(int i=1; i<=n; i++) cin>>a[i];
	for(int i=1; i<=n; i++) cin>>x[i];
	x[0]=x[1];
	x[n+1]=x[n];
	partial_sum(a+1,a+n+1,s+1);
	for(int i=1; i<=n; i++) st[0][i]=a[i];
	for(int j=1; j<=20; j++)
		for(int i=1; i+(1<<j)-1<=n; i++)
			st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);
	while(q--) {
		int val,p,lst;
		cin>>val>>p>>lst;
		int pos=lower_bound(x+1,x+n+1,p)-x;
		int l=pos,r=pos-1,now=0,ok=1;
		if(pos==n+1) {
			cout<<val;
			if(q) cout<<' ';
			continue;
		}
		if(x[pos]-p<=lst) {
			lst-=x[pos]-p;
			p=x[pos];
		} else {
			cout<<val;
			if(q) cout<<' ';
			continue;
		}
//		cout<<x[pos]<<' '<<pos<<' '<<p<<' '<<lst<<'\n';

		while(lst>=0) {
			if(!now) {
//				cout<<"right\n";
				int R=r,rr=r;
				do {
					r=R;
					for(int i=1<<20; i; i>>=1) {
						if(R+i>n) continue;
						if(query(r+1,R+i)<=val) R+=i;
//						cout<<R<<'\n';
					}
					if(lst<x[R+1]-p) {
						p+=lst;
						lst=-1;
						int fin=upper_bound(x+1,x+n+1,p)-x-1;
						if(fin>r)
							val+=s[fin]-s[r];
						break;
					} else {
						val+=s[R]-s[r];
						lst-=x[R+1]-p;
						p=x[R+1];
					}
//					cout<<R<<' '<<val<<' '<<lst<<' '<<p<<'\n';
				} while(R>r);
				if(rr==r) {
					if(!ok) break;
					ok=0;
				} else ok=1;
//				cout<<l<<' '<<r<<'\n';
				if(r==n||val>=a[r+1]&&lst<x[r+1]-x[r]) break;
				now=1;
			} else {
//				cout<<"left\n";
				int L=l,ll=l;
				do {
					l=L;
					for(int i=1<<20; i; i>>=1) {
						if(L-i<1) continue;
						if(query(L-i,l-1)<=val&&lst>=p-x[L-i]) L-=i;
//						cout<<L<<'\n';
					}
					if(lst<p-x[L-1]) {
						p-=lst;
						lst=-1;
						int fin=lower_bound(x+1,x+n+1,p)-x-1;
						if(fin<l-1)
							val+=s[l-1]-s[fin];
						break;
					} else {
						val+=s[l-1]-s[L-1];
						lst-=p-x[L-1];
						p=x[L-1];
					}
//					cout<<L<<' '<<val<<' '<<lst<<' '<<p<<'\n';
				} while(L<l);
				if(ll==l) {
					if(!ok) break;
					ok=0;
				} else ok=1;
//				cout<<l<<' '<<r<<'\n';
				if(l==1||val>=a[l-1]&&lst<x[l]-x[l-1]) break;
				now=0;
			}
//			cout<<"\n-----------------\n";
//			cout<<l<<' '<<r<<' '<<val<<' '<<lst<<"\n--------------------------------\n";
		}
		cout<<val;
		if(q) cout<<' ';
//		cout<<"----------------------------------\n";
	}
	cout<<'\n';
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
		sol();
}
