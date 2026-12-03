#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=13;
int n,q,a[N],b[N],vis[N];
int dp[(1<<N)+10][N][2*N];
vector<int> v[N];
inline void Change(int &x,int y){
	x=min(x,y);
}
pair<int,int> dfs(int x,int fa){
	int mx=0;
	vector<int> vec;
	for(auto y:v[x]){
		if(y==fa || vis[y]) continue;
		pair<int,int> w=dfs(y,x);
		vec.push_back(w.first);
		mx=max(mx,w.second);
	}
	sort(vec.begin(),vec.end());
	int len=vec.size();
	if(vec.size()==0) return make_pair(a[x],max(mx,a[x]));
	if(vec.size()==1) return make_pair(min(a[x]+vec[0],b[x]),max(mx,min(a[x]+vec[0],b[x])));
	return make_pair(min(a[x]+vec[len-1]+vec[len-2],b[x]),max(mx,min(a[x]+vec[len-1]+vec[len-2],b[x])));
}
int solve2(int x){
	return dfs(x,0).second;
}
int solve(int S){
	int ans=0;
	for(int i=1;i<=n;i++) vis[i]=(S>>(i-1))&1;
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		queue<int> q;
		vector<int> vec;
		q.push(i); vis[i]=1;
		while(!q.empty()){
			int x=q.front(); q.pop();
			vec.push_back(x);
			for(auto y:v[x]){
				if(!vis[y]){
					vis[y]=1;
					q.push(y);
				}
			}
		}
		for(auto x:vec) vis[x]=0;
		int w=1e9;
		for(auto x:vec){
			w=min(w,solve2(x));
		}
		ans=max(ans,w);
		for(auto x:vec) vis[x]=1;
	}
	return ans;
}
int calc(int x,int y){
	int ans=1e9;
	x=min(x,2*n); y=min(y,n);
	for(int S=0;S<(1<<n);S++){
		for(int i=1;i<=n;i++){
			for(int j=0;j<=2*n;j++){
				dp[S][i][j]=n+1;
			}
		}
	}
	for(int i=1;i<=n;i++) dp[(1<<(i-1))][i][x]=0;
	for(int S=0;S<(1<<n);S++){
		for(int j=2*n;j>=0;j--){
			for(int t=1;t<=n;t++){
				for(int i=1;i<=n;i++){
					if(!(S&(1<<(i-1)))) continue;
					for(int y=1;y<=n;y++){
						if(S&(1<<(y-1))) Change(dp[S][y][j],dp[S][i][j]+1);
					}
				}	
			}
			
			for(int i=1;i<=n;i++){
				if(!(S&(1<<(i-1)))) continue;
				if(j){
					for(auto y:v[i]){
						Change(dp[S|(1<<(y-1))][y][j-1],dp[S][i][j]);
					}
				}
			}
		}
	}
	for(int S=0;S<(1<<n);S++){
		int F=0;
		for(int i=1;i<=n;i++) if(dp[S][i][0]<=y) F=1;
		if(F){
			ans=min(ans,solve(S));
		}
	}
	return ans;
}
signed main(){
//	system("fc bomb.out bomb.ans"); return 0;
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T,x,y;
	cin>>T>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i],a[i]=min(a[i],b[i]);
		for(int i=1;i<n;i++){
			cin>>x>>y;
			v[x].push_back(y);
			v[y].push_back(x); 
		}
		for(int i=1;i<=q;i++){
			cin>>x>>y;
			cout<<calc(x,y)<<' ';
		}
		cout<<'\n';
		
		for(int i=1;i<=n;i++){
			v[i].clear();
			
		}
	}
	return 0;
}
