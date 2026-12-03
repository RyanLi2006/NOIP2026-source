#include<bits/stdc++.h>
using namespace std;

int T;

int n,q;
int a[15],b[15];

vector<int> t[15]; 

int x[15];

int f[1<<12];

bool vis[1<<12][15][15][15];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>T>>T;
	
	while(T--){
		cin>>n>>q;
		for(int u=0;u<n;++u) cin>>a[u]>>b[u];
		
		for(int i=1;i<n;++i){
			int u,v;
			cin>>u>>v;
			t[--u].push_back(--v),t[v].push_back(u); 
		}
		
		for(int S=0;S<(1<<n);++S){
			for(int u=0;u<n;++u) x[u]=0; 
			
			int T=(1<<n)-1;
			for(int u=0;u<n;++u) if(!(S&(1<<u))) T^=(1<<u);
			int ans=0;
			
			while(T){
				for(int u=0;u<n;++u){
					if(T&(1<<u)){
						int cnt=0;
						vector<int> vec;
						for(int v:t[u]){
							if(T&(1<<v)) ++cnt;
							else vec.push_back(x[v]);
						}
						if(cnt>1) continue;
						sort(vec.rbegin(),vec.rend());
						
						vec.push_back(0),vec.push_back(0);
						ans=max(ans,x[u]=min(a[u]+vec[0]+vec[1],b[u]));
						
						T^=(1<<u);
					} 
				}
			}
			
			f[S]=ans;
			
			clog<<S<<" = "<<ans<<endl;
		}
		
		clog<<"ok"<<endl;
		
		while(q--){
			int w,r;
			cin>>w>>r;
			
			memset(vis,0,sizeof(vis));
			
			queue<tuple<int,int,int,int>> q;
			
			for(int u=0;u<n;++u) q.push(make_tuple(1<<u,u,w,r)),vis[1<<u][u][w][r]=1;
			
			int ans=2e9;
			
			while(q.size()){
				int S,u,w,r;
				tie(S,u,w,r)=q.front();q.pop();
				
				ans=min(ans,f[S]);
				
				if(w){
					for(int v:t[u]){
						int T=S|(1<<u);
						if(!vis[T][v][w-1][r]) vis[T][v][w-1][r]=1,q.push(make_tuple(T,v,w-1,r));
					}
				}
				
				if(r){
					for(int v=0;v<n;++v){
						if(S&(1<<v)){
							if(!vis[S][v][w][r-1]) vis[S][v][w][r-1]=1,q.push(make_tuple(S,v,w,r-1));
						}
					}
				}
			}
			
			cout<<ans<<" ";
		}
		
		cout<<endl;
	}
	
	return 0;
}
