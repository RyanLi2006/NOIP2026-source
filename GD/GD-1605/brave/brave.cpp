#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t;
struct box {
	ll a,x;
	bool f=1;
};
bool cmp(box a,box b) {
	return a.x<b.x;
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		ll n,q;
		box a[20005]= {0,0};
		cin>>n>>q;
		for(ll i=1,x; i<=n; i++) {
			cin>>x;
			a[i].a=x;
		}
		for(ll i=1,x; i<=n; i++) {
			cin>>x;
			a[i].x=x;
		}
		while(q--) {
			ll b,y,r;
			cin>>b>>y>>r;
			if(y>=a[n].x) {
				cout<<b<<" ";
				continue;
			}
			ll num=1,fx=1;
			if(c<15||c>17) {
				for(int i=1; i<=n; i++) {
					if(a[i].x<=y&&a[i+1].x>=y) {
						num=i+1;
						break;
					}
				}
			}
			ll i=0;
			while(i<=r) {
				i+=a[num].x-y;
				y=a[num].x;
				if(i>r) {
					break;
				}
				if(a[num].f) {
					if(b>=a[num].a) {
						b+=a[num].a;
						a[num].f=0;
					} else {
						fx=(fx==-1?1:-1);
					}
					num+=fx;
					if(num<1||num>n) {
						break;
					}
				}
				if(y<a[1].x&&fx==-1){
					break;
				}
				if(y>a[n].x&&fx==1){
					break;
				}
			}
			cout<<b<<" ";
			for(ll i=1; i<=n; i++) {
				a[i].f=1;
			}
		}
		cout<<endl;
	}
	return 0;
}
