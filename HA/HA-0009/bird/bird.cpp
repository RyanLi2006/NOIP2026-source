#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N=5005;
const int mod=1e9+7;

int n,p,a[N];

map<vector<int>,vector<vector<int>>> mp;

map<vector<int>,int> vis;

int qp(int a,int b){
	
	int res=1;
	
	while(b){
		
		if(b&1) res=res*a%mod;
		
		a=a*a%mod; b>>=1;
		
	}	
	
	return res;
	
}

void dfs(vector<int> now){
	
	if(vis.find(now)==vis.end()) vis[now]=1;
	
	else return ;
	
	set<vector<int>> to; to.clear();
	
	to.insert(now);
	
	for(int i=1;i<=n;i++){
		
		for(int l=1;l<=i;l++){
		
			vector<int> nw=now;
			
			for(int r=i;r<=n;r++){
				
				nw[r-1]=i; dfs(nw); 
					
				for(auto o:mp[nw]){
						
					to.insert(o);			
					
				}
								
			}
			
		}
	
	}
	
	for(auto o:to) mp[now].push_back(o);
	
}

void solve(){
	
	cin>>n>>p; vis.clear(),mp.clear();
	
	vector<int> dat;
	
	for(int i=1,x;i<=n;i++) cin>>x,dat.push_back(x);
	
	dfs(dat);
	
	int ans=0;
		
	for(auto o:mp[dat]){
			
		int sum=0;
			
		for(auto x:o) sum+=x;
			
		ans=(ans+qp(p,sum))%mod;
			
	}
	
	cout<<ans<<'\n';
	
}

signed main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,T;
	
	cin>>c>>T;
	
	while(T--) solve();
	
}

/*
0 1
2 2 
1 2
*/
