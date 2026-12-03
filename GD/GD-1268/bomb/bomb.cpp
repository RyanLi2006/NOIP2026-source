#include<bits/stdc++.h>
#define LL long long
using namespace std;
LL Tid,T,n,q;
LL head[200005],nxt[400005],to[400005],cnt;
void add(LL u,LL v){
	nxt[++cnt]=head[u];
	head[u]=cnt;
	to[cnt]=v;
}
struct tni{
	LL a,b;
}a[200005];
void solve(){
	cin>>n>>q;
	LL max1=1e9;
	for(LL i=1;i<=n;i++) cin>>a[i].a>>a[i].b;
	for(LL i=1;i<=n;i++){
		max1=min(max1,a[i].b);
	}
	for(LL i=0;i<=n+2;i++){
		head[i]=-1;
	}
	cnt=0;
	for(LL i=1,u,v;i<n;i++){
		cin>>u>>v;
		add(u,v),add(v,u);
	}
	while(q--){
		LL w,r;
		cin>>w>>r;
		if(w>=n-1) cout<<"0 ";
		else cout<<max1<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>Tid>>T;
	while(T--) solve();
	return 0;
}
