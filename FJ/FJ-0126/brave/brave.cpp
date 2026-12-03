#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,a[500002],x[500002],y,tmp[500002];
ll r,b;
ll dfs(int u,ll s,int dir,ll st,int pre){
	for(int i=u;;i+=dir){
		if(i>n||i<1||st<llabs(x[i]-pre))return s;
		if(a[i]){
			if(s>=a[i]){
				int lmx=a[i];
				a[i]=0;
				return dfs(i+dir,s+lmx,dir,st-llabs(x[i]-pre),x[i]);
			}else return dfs(i-dir,s,dir*(-1),st-llabs(x[i]-pre),x[i]);
		}
	}
	return s;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],tmp[i]=a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++)a[i]=tmp[i];
			int lmx=upper_bound(x+1,x+n+1,y)-x;
			if(a[lmx]>b&&a[lmx-1]>b||lmx>n)cout<<b<<" ";
			else cout<<dfs(lmx,b,1,r,y)<<" ";
		}
		cout<<endl;
	}
	return 0;
}
