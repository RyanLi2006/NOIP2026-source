#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
map<int,bool>mp;
int z(vector<int>a){
	int ans=0;
	for(auto i:a) ans=ans*10+i;
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int n,p,ans=0;cin>>n>>p;vector<int>a;
		for(int i=1;i<=n;i++){
			int x;cin>>x;
			a.push_back(x);
		}
		queue<vector<int>>q;q.push(a);
		while(!q.empty()){
			auto x=q.front();q.pop();
			if(mp[z(x)]) continue;mp[z(x)]=1;
			int sum=0,now=1;for(auto i:x) sum+=i;
			for(int i=1;i<=sum;i++) now=(now*p)%mod;ans=(ans+now)%mod;
			for(int l=0;l<x.size();l++)
				for(int r=l;r<x.size();r++)
					for(int k=l+1;k<=r+1;k++){
						vector<int>nx;
						for(auto i:x)
							nx.push_back(i);
						for(int i=l;i<=r;i++)
							nx[i]=k;
						q.push(nx);
					}
		}
		cout<<ans<<'\n';mp.clear();
	}
	return 0;
}
