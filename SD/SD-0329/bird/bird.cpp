#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int mod=1e9+7,maxn=100;
int cc,t,n,p,a[maxn],c[maxn],ans;
int kuai(int x,int y){
	if(y==0)return 1;
	int p=kuai(x,y/2);
	if(y%2==0)return p*p%mod;
	return p*p%mod*x%mod;
}
void dfs(int step){
	if(step==n+1){
		int cnt=0;
		for(int i=1;i<=n;i++){
			cnt+=c[i];
			if(c[i]==0&&a[i]!=0)return ;
			if(a[i]==c[i])continue;
			if(i<=c[i]){
				for(int j=min(i,c[i]);j<=max(i,c[i]);j++){
					if(c[j]<i)return ;
				}
			}
			if(i>c[i]){
				for(int j=min(i,c[i]);j<=max(i,c[i]);j++){
					if(c[j]>i)return ;
				}
			}
		}
		ans=(ans+kuai(p,cnt))%mod;
		return ;
	}
	for(int i=0;i<=n;i++){
		c[step]=i;
		dfs(step+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cc>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

