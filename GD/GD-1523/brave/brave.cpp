#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],v[500005],sum[500005],x,w,ti;
void dfs(int l,int r,int d,int s){
	if((l==0&&d==0)||(r==n+1&&d==1)||s<0||(v[l]>w&&v[r]>w)) return ;
	if(d){
		if(v[r]<=w){
			w+=v[r];
			dfs(l,r+1,1,s-(a[r+1]-a[r]));
		}
		else dfs(l,r,0,s-(a[r]-a[l]));
	}
	else{
		if(v[l]<=w){
			w+=v[l];
			dfs(l-1,r,0,s-(a[l]-a[l-1]));
		}
		else dfs(l,r,1,s-(a[r]-a[l]));
	}
}
void solve(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>v[i];
		for(int i=1;i<=n;i++) cin>>a[i];
		a[0]=-1e18,a[n+1]=1e18;
		while(q--){
			cin>>w>>x>>ti;
			for(int i=0;i<=n;i++)
				if(a[i]<x&&a[i+1]>=x) dfs(i,i+1,1,ti-(a[i+1]-x));
			cout<<w<<(q?" ":"");
		}
		cout<<"\n";
	}
}
void dfs2(int l,int r,int d,int s){
	if((l==0&&d==0)||(r==n+1&&d==1)||s<0||(v[l]>w&&v[r]>w)) return ;
	if(w>=30){
		if(d){
			int p=upper_bound(a+1,a+1+n,a[r]+s)-a-1;
			w+=sum[p]-sum[r-1];
		}
		else{
			int p=upper_bound(a+1,a+1+n,a[l]-s)-a-1;
			w+=sum[l]-a[p];
		}
		return ;
	}
	if(d){
		if(v[r]<=w){
			w+=v[r];
			dfs(l,r+1,1,s-(a[r+1]-a[r]));
		}
		else dfs(l,r,0,s-(a[r]-a[l]));
	}
	else{
		if(v[l]<=w){
			w+=v[l];
			dfs(l-1,r,0,s-(a[l]-a[l-1]));
		}
		else dfs(l,r,1,s-(a[r]-a[l]));
	}
}
void solve2(){
	while(t--){
		sum[0]=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>v[i],sum[i]=sum[i-1]+v[i];
		for(int i=1;i<=n;i++) cin>>a[i];
		a[0]=-1e18,a[n+1]=1e18;
		while(q--){
			cin>>w>>x>>ti;
			int i=upper_bound(a+1,a+1+n,x-1)-a;
			dfs2(i-1,i,1,ti-(a[i]-x));
			cout<<w<<(q?" ":"");
		}
		cout<<"\n";
	}
}
void solve3(){
	int f[200005];
	f[0]=0;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>v[i],f[i]=max(v[i]-v[i-1],f[i-1]),v[i]+=v[i-1];
		for(int i=1;i<=n;i++) cin>>a[i];
		while(q--){
			cin>>w>>x>>ti;
			cout<<v[min({upper_bound(a+1,a+1+n,x+ti)-a-1,upper_bound(f+1,f+1+n,w)-f-1,n})]+w<<(q?" ":"");
		}
		cout<<"\n";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c<10) solve();
	else if(c>9&&c<13) solve2();
	else if(c>14&&c<18) solve3();
	return 0;
}
