#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;

int n,q;
ll b,y,r;
vector<ll> a(N,0);
vector<ll> x(N,0);
ll maxn=0,minn=LLONG_MAX;
vector<int> vis(N+1);
ll last=y;

void doit(ll p,bool ok,ll time){
	if(ok==false){
		for(int pos=p;pos>=1;pos--){
			if(vis[pos]==1){
				ll  cnt=llabs(x[pos]-last);
				ll ntime=time+cnt;
				if(b>=a[pos]&&ntime<=r){
					b+=a[pos];
					time+=cnt;
					last=x[pos];
					vis[pos]=0;
				}
				else if(b<a[pos]){
					ok=!ok;
					doit(x[pos],ok,time);
				}
				else if(ntime>r) break;
			}
		}
	}
	else if(ok==true){
		for(ll pos=p;pos<=maxn;pos++){
			if(vis[pos]==1){
				ll cnt=llabs(x[pos]-last);
				ll ntime=time+cnt;
				if(ntime<=r&&b>=a[pos]){
					b+=a[pos];
					time+=cnt;
					last=x[pos];
					vis[pos]=0;
				}
				else if(b<a[pos]){
					ok=!ok;
					doit(x[pos],ok,time);
				}
				else if(ntime>r) break;
			}
		}
	}
}

void solve(){
	cin>>n>>q;
	a.resize(n+1);
	x.resize(n+1);
	vis.resize(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) {
		cin>>x[i];
		vis[i]=1;
		maxn=max(maxn,x[i]);
		minn=min(minn,x[i]);
	}
	while(q--){
		cin>>b>>y>>r;
		if(y>maxn) cout<<b<<" ";
		else {
			bool ok=true; //direction
			int pos=-1;
			for(int i=1;i<=n;i++){
				if(x[i]>=y) {
					pos=i;
					break;
				}
			}
			doit(pos,ok,0);
			cout<<b<<" ";
		}
	}
	cout<<endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brae.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
