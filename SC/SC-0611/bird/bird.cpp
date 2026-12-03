#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t,n,p;
int a[5010];
int mp[5010];
int y[5010];
int x[10];
map<vector<int>,bool>mpp;
int ans=0;
int power(int x,int y){
	if(y==0){
		return 1;
	}
	if(y==1){
		return x;
	}
	int ans=power(x,y/2);
	if(y%2==0){
		return (ans*ans)%mod;
	}
	return (ans*ans%mod)*x%mod;
}
void dfs(int i,vector<int>v){
	if(i==n+1){
		if(!mpp[v]){
			int x=0;
			for(auto vv:v){
				x+=vv;
				x%=mod;
			}
			ans+=power(p,x);
			ans%=mod;
			mpp[v]=1;
		}
		return;
	}
	if(mp[i]){
		for(int l=1;l<=mp[i];l++){
			for(int r=mp[i];r<=n;r++){
				for(int x=l;x<=r;x++){
					y[x]=v[x];
					v[x]=i;
				}
				dfs(i+1,v);
				for(int x=l;x<=r;x++){
					v[x]=y[x];
				}
			}
		}
	}else{
		for(int mp=1;mp<=n;mp++){
			for(int l=1;l<=mp;l++){
				for(int r=mp;r<=n;r++){
					for(int x=l;x<=r;x++){
						y[x]=v[x];
						v[x]=i;
//						cout<<x<<' '<<i<<'\n';
					}
					dfs(i+1,v);
					for(int x=l;x<=r;x++){
						v[x]=y[x];
					}
				}
			}
		}
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			mp[i]=0;
			x[i]=0;
		}
		vector<int>v(n);
		for(int i=1;i<=n;i++){
			cin>>v[i];
			mp[v[i]]=i;
		}
		dfs(1,v);
		cout<<ans<<'\n';
		ans=0;
	}
	return 0;
}