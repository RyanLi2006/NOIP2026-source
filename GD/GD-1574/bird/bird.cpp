#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t,a[5005],n,p,ans;
int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1){
			ans*=x;
			ans%=mod;
		}
		x*=x;
		x%=mod;
		y>>=1;
	}
	return ans;
}
map<pair<int,int>,bool> mp;
vector<int> v;
void dfs(int x,int sum){
	if(x>n){
		int ok=1;
		for(int i=0;i<n;i++){
			for(int j=v[i];j<i;j++){
				if(v[j]==i+1){
					ok=0;
					break;
				}
			}
			if(!ok)break;
		}
		if(ok){
			ans+=qpow(p,sum);
			ans%=mod;
		}
		return;
	}
	if(a[x]==0){
		v.push_back(0);
		dfs(x+1,sum);
		v.pop_back();
	}
	for(int i=1;i<=n;i++){
		v.push_back(i);
		dfs(x+1,sum+i);
		v.pop_back();
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1,0);
		cout<<ans;
	}
	return 0;
} 
