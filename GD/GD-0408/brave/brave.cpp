#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
int c,t,n,q,x[N],a[N];
bool vis[N];
void fight(ll &b,ll y,ll ti){
	int p=lower_bound(x,x+n+2,y)-x,cnt=n,dir=1,l,r;
	if(p>n)return;
	ti-=x[p]-y;
	y=x[p];
	if(ti<0)return;
	l=p-1,r=p;
	while(cnt&&ti>=0&&l>=0&&r<=n){
		if(a[l]>b&&a[r]>b)return;
		if(dir==1){
			ti-=x[r]-y;
			y=x[r];
			if(ti<0)return;
			if(a[r]<=b){
				b+=a[r++],cnt--; 
			}else dir=-dir;
		}else{
			ti-=y-x[l];
			y=x[l];
			if(ti<0)return;
			if(a[l]<=b){
				b+=a[l--],cnt--;
			}else dir=-dir;
		}
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	a[0]=0,a[n+1]=0,x[0]=-1.1e9,x[n+1]=1.1e9;
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		fight(b,y,r);
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	for(cin>>c>>t;t--;)solve();
	return 0;
}

