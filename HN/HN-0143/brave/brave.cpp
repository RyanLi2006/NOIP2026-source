#include<bits/stdc++.h>
#define icezuikeai return 0;
#define int long long
const int ice=5e5;
using namespace std;
int a[ice],x[ice],ans,n,qian[ice];
bool battle[ice];
int dfs(int b,int y,int r){
	int l=1,e=n;
	bool p=1;
	if(y>x[n]||y<x[1])p=0;
	if(y>x[n])return b;
	while(p){
		if(e==l+1)break;
		if(x[(l+e)/2]>y)e=(l+e)/2;
		else if(x[(l+e)/2]<y)l=(l+e)/2;
    }
    if(!p){
		for(int i=1;i<=n;i++){
			if(x[i]-y<=r&&a[i]<=ans){
				ans+=a[i];
				r-=(x[i]-y);
				y=x[i];
			}
			else break;
		}
		return ans;
	}
    bool xiang=1,kl=0,ke=0;
    for(int j=1;j<=1e2;j++){
		if(xiang){
			for(int i=e+ke;i<=n;i++){
				if(x[i]-y>r)break;
				r-=(x[i]-y);
				y=x[i];
				if(ans>=a[i])ans+=a[i];
				else {
					xiang=0;
					break;
				}
				e=i;
				ke=1;
			}
		}
		else {
			for(int i=l-kl;i>=1;i--){
				if(y-x[i]>r)break;
				r-=(y-x[i]);
				y=x[i];
				if(ans>=a[i])ans+=a[i];
				else {
					xiang=1;
					break;
				}
				l=i;
				kl=1;
			}
		}
	}
	return ans;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int m=1;m<=t;m++){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],qian[i]=qian[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			ans=b;
			cout<<dfs(b,y,r)<<' ';
		}
		cout<<'\n';
    }
    icezuikeai
}
