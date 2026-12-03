#include<bits/stdc++.h>
using namespace std;
long long n,m,t,w,c,cnt,ans,q,p,a[400005],b,y,r,mod=1e9+7,u,v,dp[400005];
struct node{
	long long a,b;
}x[400005];
bool cmp(node &x,node &y){
	return x.a<y.a;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>x[i].a>>x[i].b;
		}
		sort(x+1,x+n+1,cmp);
		for(int i=1;i<=n;i++){
			dp[i]=x[i].a+dp[i-1];
		}
		for(int i=1;i<=n-1;i++){
			cin>>u>>v;
		}
		while(q--){
			cin>>w>>r;
			cout<<max(0ll,dp[n-w-r+1])<<"\n";
		}
	}
	return 0;
}
