#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+10;
const ll INF=1e18;
ll CASE,T,n,Q;
ll a[N],x[N];
ll bk_a[N],bk_x[N];
ll val,pos,dur;
namespace BF{
void solve() {
	while (T--) {
		cin>>n>>Q;
		for (ll i=1;i<=n;++i) {
			cin>>a[i];
		}
		for (ll i=1;i<=n;++i) {
			cin>>x[i];
		}
		for (ll i=1;i<=n;++i) {
			bk_a[i]=a[i];
		}
		for (ll i=1;i<=n;++i) {
			bk_x[i]=x[i];
		}
		while (Q--) {
			cin>>val>>pos>>dur;
			bool now_fx=1; 
			bool l_barrier=false;
			bool r_barrier=false;
			while (l_barrier==false || r_barrier==false) {
				if (now_fx==1) {
					ll r=upper_bound(x+1,x+n+1,pos)-x;
//					cout<<"checking r="<<r<<" valid?"<<endl;
					if (r>n) {
						break;
					}
//					cout<<"try go "<<pos<<"->"<<x[r]<<endl;
					ll delta_time=x[r]-pos;
					if (delta_time>dur) {
						break;
					}
					pos=x[r];
					dur-=delta_time;
//					cout<<"new dur="<<dur<<endl;
					if (a[r]==0) continue;
					if (val>=a[r]) {
						l_barrier=false;
						r_barrier=false;
//						cout<<"eat r="<<r<<endl;
						val+=a[r];
						a[r]=0;
					} else {
						r_barrier=true;
//						cout<<"change way"<<endl;
						now_fx=0;
					}
				} else {
					ll l=lower_bound(x+1,x+n+1,pos)-x-1;
//					cout<<"checking l="<<l<<" valid?"<<endl;
					if (l<1) {
						break;
					}
//					cout<<"try go "<<pos<<"->"<<x[l]<<endl;
					ll delta_time=pos-x[l];
					if (delta_time>dur) {
						break;
					}
					pos=x[l];
					dur-=delta_time;
//					cout<<"new dur="<<dur<<endl;
					if (a[l]==0) continue;
					if (val>=a[l]) {
						l_barrier=false;
						r_barrier=false;
//						cout<<"eat l="<<l<<endl;
						val+=a[l];
						a[l]=0;
					} else {
						l_barrier=true;
//						cout<<"change way"<<endl;
						now_fx=1;
					}
				}
			}
//			cout<<"this ans="<<val<<endl;
			cout<<val;
			if (Q!=0) {
				cout<<" ";
			}
			for (ll i=1;i<=n;++i) {
				a[i]=bk_a[i];
			}
			for (ll i=1;i<=n;++i) {
				x[i]=bk_x[i];
			}
		}
		cout<<"\n";
	}
} 
}
namespace C{
ll suma[N];
ll spec[N];
void solve() {
	while (T--) {
		cin>>n>>Q;
		for (ll i=1;i<=n;++i) {
			cin>>a[i];
			suma[i]=suma[i-1]+a[i];
		}
		for (ll i=1;i<=n;++i) {
			cin>>x[i];
		}
		for (ll i=1;i<=n;++i) {
			spec[i]=2*a[i]-suma[i];
		}
		for (ll i=2;i<=n;++i) {
			if (spec[i]<spec[i-1]) {
				spec[i]=spec[i-1];
			}
		}
		while (Q--) {
			cin>>val>>pos>>dur;
			ll rb=upper_bound(spec+1,spec+n+1,val)-spec-1;
			ll rb2=upper_bound(x+1,x+n+1,pos+dur)-x-1;
			rb=min(rb,rb2);
			cout<<(val+suma[rb])<<" ";
		}
		cout<<"\n";
	}
}
}
namespace D{
void solve() {
	BF::solve();
}
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>CASE>>T;
	if (CASE<=6) {
		BF::solve();
		return 0;
	}
	if (CASE>=15 && CASE<=17) {
		C::solve();
		return 0;
	}
	if (CASE>=18 && CASE<=19) {
		D::solve();
		return 0;
	}
	BF::solve();
	return 0;
}


