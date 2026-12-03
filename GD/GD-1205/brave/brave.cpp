#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;
int c,t,n,q,pre[N],nxt[N],sufmin[N];
ll a[N],x[N],g[N],presum[N];
pair<ll,int> d[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		presum[i]=presum[i-1]+a[i];
		d[i]={max(0ll,a[i]-presum[i-1]),i};
	}
	sort(d+1,d+n+1);
	for(int i=1;i<=n;i++) g[i]=d[i].first;
	sufmin[n+1]=0x3f3f3f3f;
	for(int i=n;i;i--) sufmin[i]=min(sufmin[i+1],d[i].second);
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b;
			if(q) cout<<" ";
			continue;
		}else if(y<x[1]){
			int pos1,p1=upper_bound(g+1,g+n+1,b)-g,pos2=upper_bound(x+1,x+n+1,y+r)-x-1;
			if(p1>n) pos1=n;
			else pos1=sufmin[p1]-1;
			cout<<b+presum[min(pos1,pos2)];
			if(q) cout<<" ";
			continue;
		}
		int pos=lower_bound(x+1,x+n+1,y)-x,p=1;
		if(x[pos]-y>r){
			cout<<b;
			if(q) cout<<" ";
			continue;
		}else{
			r-=x[pos]-y;
			y=x[pos];
		}
		for(int i=1;i<=n;i++){
			pre[i]=i-1;
			nxt[i]=i+1;
		}
		if(b>=a[pos]){
			nxt[pre[pos]]=nxt[pos];
			pre[nxt[pos]]=pre[pos];
			b+=a[pos];
		}else{
			p=0;
		}
		while(r){
			if(p) pos=nxt[pos];
			else pos=pre[pos];
			if(pos<1||pos>n) break;
			if(abs(x[pos]-y)>r) break;
			r-=abs(x[pos]-y);
			y=x[pos];
			if(b>=a[pos]){
				nxt[pre[pos]]=nxt[pos];
				pre[nxt[pos]]=pre[pos];
				b+=a[pos];
			}else{
				p^=1;
				if(p){
					if(nxt[pos]<=n&&b<a[nxt[pos]]) break;
				}else{
					if(pre[pos]&&b<a[pre[pos]]) break;
				}
			}
		}
		cout<<b;
		if(q) cout<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
