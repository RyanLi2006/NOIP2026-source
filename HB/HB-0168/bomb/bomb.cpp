#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int N=500005;
ll c,t,n,q;
ll a[N],x[N],y[N],b[N],r[N];
ll h[N],e[N],ne[N],idx;
void add(int x,int y){
	e[++idx]=y,ne[idx]=h[x],h[x]=idx;
}
//int i=h[x];i;i=ne[i];
ll brute(){
	ll ans=0;
	for(int i=1;i<=q;i++){
		if(y[i]>r[n]){cout<<b[i];continue;}
		ll tm=r[i];
		while(tm>0){
			break;
		}
	}
	return ans;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(a,0,sizeof(a));memset(b,0,sizeof(b));
		for(int i=1;i<=n;i++){cin>>a[i]>>b[i];}
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			add(u,v);add(v,u);
		}
		for(int i=1;i<=n;i++){int w,r;cin>>w>>r;}
		brute();
	}
	return 0;
}
