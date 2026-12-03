#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e6+5;
ll a[N],b[N],c[N],d[N],ans[N];
void solve1(){
	int n,q; scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
	for(int i=1;i<n;i++){
		int u,v; scanf("%d%d",&u,&v);
	}
	d[n+1]=0;
	for(int i=1;i<=n;i++) c[i]=min(b[i],c[i-1]+a[i]);
	for(int i=n;i>=1;i--) d[i]=min(b[i],d[i+1]+a[i]);
	int l=0,r=n+1,tot=n; ans[n]=0;
	while(--tot){
		if(c[l+1]<d[r-1]) ans[tot]=max(ans[tot+1],c[l+1]),l++;
		else ans[tot]=max(ans[tot+1],d[r-1]),r--;
	}
	while(q--){
		ll w,r; scanf("%lld%lld",&w,&r);
		if(w>=n) cout<<0<<' ';
		else cout<<ans[w]<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t; scanf("%d%d",&c,&t);
	if(c==0||c==15||c==16){
		while(t--) solve1();
	}
	return 0;
} 
