#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=2e3+50,maxm=5e5+50,INF=1e18;
struct Node{
	ll w,x,t;
	ll id;
	bool flag;
}q[maxm];
bool cmp(Node a,Node b){
	return a.x<b.x;
}
ll c_id,T,a[maxn],x[maxn],sum[maxn],dp[maxn][maxn],fdp[maxn][maxn],n,Q,ans[maxm],dp1[maxm];
int find(ll u,ll id){
	int l=1,r=id,res=id+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(fdp[id][mid]<=u) res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) dp[i][j]=fdp[i][j]=0;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++){
		dp[i][i]=fdp[i][i]=a[i];
		ll w=2*a[i];
		for(int j=i+1;j<=n;j++){
			if(w<a[j]) dp[i][j]=dp[i][j-1]+a[j]-w,w=a[j];
			else dp[i][j]=dp[i][j-1],w+=a[j];
		}
		w=2*a[i];
		for(int j=i-1;j>=1;j--){
			if(w<a[j]) fdp[i][j]=fdp[i][j+1]+a[j]-w,w=a[j];
			else fdp[i][j]=fdp[i][j+1],w+=a[j];
		}
	}
	for(int i=1;i<=Q;i++){
		ll v;
		cin>>q[i].w>>v>>q[i].t;q[i].id=i,q[i].flag=0;
		q[i].x=lower_bound(x+1,x+1+n,v)-x;
		if(q[i].x>n) q[i].t=-INF;
		else{
			if(q[i].w<a[q[i].x]) q[i].x--,q[i].t-=(v-x[q[i].x])+2*(x[q[i].x+1]-v),q[i].flag=1;
			else q[i].t-=(x[q[i].x]-v);
		}
	}
	sort(q+1,q+1+Q,cmp);
	for(int i=1;i<=Q;i++){
		if(q[i].t<0){ans[q[i].id]=q[i].w;continue;}
		if(q[i].flag==0){
			int it=upper_bound(x+1,x+1+n,x[q[i].x]+q[i].t)-x-1;
			int vit=upper_bound(dp[q[i].x]+1,dp[q[i].x]+1+n,q[i].w)-dp[q[i].x]-1;
			q[i].t-=2*(x[min(it,vit)]-x[q[i].x]);
			q[i].w+=sum[min(it,vit)]-sum[q[i].x-1];
			if(min(it,vit)==n) q[i].t=0;
		}
		if(q[i].t>0){
			int fit=lower_bound(x+1,x+1+n,x[q[i].x]-q[i].t)-x;
			int fvit=find(q[i].w,q[i].x);
			q[i].w+=sum[q[i].x-1+q[i].flag]-sum[max(fit,fvit)-1];
		}
		ans[q[i].id]=q[i].w;
	}
	for(int i=1;i<=Q;i++) cout<<ans[i]<<" ";
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c_id>>T;
	while(T--) solve();
	return 0;
}
