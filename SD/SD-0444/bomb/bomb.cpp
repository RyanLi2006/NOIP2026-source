#include<iostream>
#include<climits>
#include<cstring>
#include<vector>
#include<stack>
#include<queue>
#include<algorithm>
#include<unordered_map>
using namespace std;
using pii=pair<int,int>;
using ll=long long;
const int N=100005;//!!!
vector<int> edge[N];
int c,t;
int n,q;
int w,r;
int a[N];
int b[N];
bool visited[N];
int x[N];
ll ans;
void dfs(int u,int move,int k){
	visited[u]=1;
	if(move==0 and k==0){
		vector<pii> v;
		for(int i=1;i<=n;i++){
			if(!visited[i]){
				int cnt=0;
				for(auto v:edge[i])
					if(!visited[i])cnt++;
				v.push_back(make_pair(cnt,i));
			}
		}
		sort(v.begin(),v.end());
		for(auto i:v){
			int cnt=0;
			int max1=0,max2=0;
			for(auto v:edge[i.second]){
				if(visited[v]){
					cnt++;
					if(x[v]>max1){
						max2=max1;
						max1=x[v];
					}else{
						max2=max(max2,x[v]);
					}
				}
			}
			x[i.second]=min(b[i.second],a[i.second]+max1+max2);
		}
		for(int i=1;i<=n;i++){
			ans=max(ans,(ll)x[i]);
			x[i]=0;
		}
		return ;
	}
	
	bool flag=0;
	if(move!=0)
		for(auto i:edge[u]){
			//if(!visited[i] ){
				dfs(i,move-1,k);
				flag=1;
		//	}
		}
	if(k!=0){
		for(int i=1;i<=n;i++){
			if(visited[i]){
				dfs(i,move,k-1);
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=n-1;i++){
		int u,v;
		cin>>u>>v;
		edge[u].push_back(v);
		edge[v].push_back(u);
	}
	for(int i=1;i<=q;i++){
		ans=0;
		
		cin>>w>>r;
		for(int i=1;i<=n;i++){
			memset(visited,0,sizeof visited);
			dfs(i,w,r);
		}
		cout<<ans<<" ";
	}
	return 0;
}

