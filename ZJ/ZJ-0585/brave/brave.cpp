#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define int long long
int c,_;
int n,q;
int a[N],g[N],x[N];
int go[N],back[N];
int pos;
int b,y,t;
bool dir;//0 => Õý£¬ 1 => ¸º
int vis[N];


void init() {
	pos=0;
	dir=0;
	for(int i=1; i<=n; i++)vis[i]=0;
	for(int i=1; i<=n; i++)a[i]=g[i];
}

void work() {
	init();
	cin>>b>>y>>t;
	
	
	if(y>x[n]) {
		cout<<b<<" ";
		return;
	}
	pos=lower_bound(x+1,x+n+1,y)-x;
	int diff=x[pos]-y;
	if(t<diff) {
		cout<<b<<" ";
		return;
	}
	t-=diff;
	y=pos;
//	cout<<b<<" "<<y<<" "<<t<<endl<<endl;;
	while(1) {
		vis[y]++;

		if(vis[y]>y && a[y]!=0) {
			cout<<b<<" ";
			return;
		}

		if(a[y]<=b) {
			b+=a[y];
			a[y]=0;
			if(dir==0) {
				if(t<go[y]) {
					cout<<b<<" ";
					return;
				} else t-=go[y];
				y++;
			} else {
				if(t<back[y]) {
					cout<<b<<" ";
					return;
				} else t-=back[y];
				y--;
			}


		} else {
			dir=1-dir;
			if(dir==0) {
				if(t<go[y]) {
					cout<<b<<" ";
					return;
				} else t-=go[y];
				y++;

			} else {
				if(t<back[y]) {
					cout<<b<<" ";
					return;
				} else t-=back[y];
				y--;
			}
		}
//		cout<<b<<" "<<y<<" "<<" "<<t<<endl<<endl;;
	}
}

void solve() {
	cin>>n>>q;
	for(int i=1; i<=n; i++)cin>>g[i];
	for(int i=1; i<=n; i++)cin>>x[i];

	back[1]=LONG_LONG_MAX,go[n]=LONG_LONG_MAX;
	for(int i=2; i<=n; i++)back[i]=x[i]-x[i-1];
	for(int i=n-1; i>=1; i--)go[i]=x[i+1]-x[i];

//	for(int i=1; i<=n; i++)cout<<go[i]<<" ";cout<<endl;
//	for(int i=1; i<=n; i++)cout<<back[i]<<" ";cout<<endl;

	while(q--) {
		work();
	}
	cout<<endl;
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>_;
	
	while(_--) {
		solve();
	}
	return 0;
}
//NOIP RP++!
