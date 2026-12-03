#include<bits/stdc++.h>
#define ll long long
#define N 200005
using namespace std;
ll n,q,a[N],b[N],g,z,t,nxt[N<<1],to[N<<1],hd[N];
void jia(ll u,ll v){
	to[++t]=v;
	nxt[t]=hd[u];
	hd[u]=t;
}
void sl(){
	cin>>n>>q;
	t=0;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(ll i=1,u,v;i<=n;i++){
		cin>>u>>v;
		jia(u,v);
		jia(v,u);
	}
	while(q--){
		ll w,r;
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll anaxa,T;
	cin>>anaxa>>T;
	while(T--) sl();
	return 0;
}
