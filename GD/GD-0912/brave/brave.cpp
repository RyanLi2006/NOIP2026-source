#include<bits/stdc++.h>
#define _for(i,a,b) for(int i=a,IM=b;i<=IM;i++)
#define endl '\n'
using namespace std;
using ll=long long;
const int N=5e5+9;
ll a[N],x[N];

void solve () {
	int n,q; cin>>n>>q;
	_for(i,1,n) cin>>a[i];
	_for(i,1,n) cin>>x[i];
	while(q--) {
		ll ft,now,tim; cin>>ft>>now>>tim;
		int l=0,r=0;
		_for(i,1,n) if(x[i]>now) {
			r=i,l=i-1;
			break;
		}
		if(r==0) {
			cout<<ft;
			if(q!=0) cout<<' ';
			continue;
		}
		int c=0;
		while(true) {
			if(ft<a[l]&&ft<a[r]) break;
			if(c==0) {
				bool fg=true;
				while(r<=n&&tim>=x[r]-now) {
					tim-=x[r]-now,now=x[r];
					if(ft>=a[r]) ft+=a[r++];
					else {
						fg=false;
						break;
					}
				}
				if(fg) break;
			} else {
				bool fg=true;
				while(l>=1&&tim>=now-x[l]) {
					fg=true;
					tim-=now-x[l],now=x[l];
					if(ft>=a[l]) ft+=a[l--];
					else {
						fg=false;
						break;
					}
				}
				if(fg) break;
			}
			c^=1;
		}
		cout<<ft;
		if(q!=0) cout<<' ';
	}
	cout<<endl;
}
int main() {
	
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t; cin>>c>>t; while(t--) 
	solve();
	
	return 0;
}

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
