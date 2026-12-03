#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int h[N],ne[N*3],to[N*3];
bool vis[N];
int ans=-1;
vector<int> path;
int idx;
int w,r;
struct bomb{
	int a,maxb;
}x[N];
int n,q;
/*struct node{
	int pos,step,k;
};*/
void insert(int a,int b){
	to[idx]=b;
	ne[idx]=h[a];
	h[a]=idx++;
}
void dfs(int pos,int step,int k){
	if(step==w){
		vector<int> cntt;
		cntt.resize(N);
		int maxx=-1;
		queue<int> nvis,tmppp;
		for(int i=1;i<=n;i++){
			if(!vis[i]){
				nvis.push(i);
			}
		}
		tmppp=nvis;
		while(!nvis.empty()){
			int xx=nvis.front();
			cntt[xx]++;
			if(cntt[xx]>2){
				return ;
			}
			nvis.pop();
			vector<int> vv;
			int cnt=0;
			for(int i=h[xx];i!=-1;i=ne[i]){
				int e=to[i];
				cnt++;
				if(vis[e]){
					vv.push_back(x[e].a);
				}
			}
			if(cnt-vv.size()>1){
				nvis.push(xx);
				continue;
			}
			sort(vv.begin(),vv.end(),greater<int>());
			int summ=0;
			size_t cmpp=2;
			for(unsigned int i=0;i<min(vv.size(),cmpp);i++){
				summ+=vv[i];
			}
			maxx=max(maxx,min(x[xx].a+summ,x[xx].maxb));
			vis[xx]=true;
		}
		while(!tmppp.empty()){
			vis[tmppp.front()]=false;
			tmppp.pop();
		}
		ans=max(ans,maxx);
		return;
	}
	for(auto xx:path){
		if(k+1<=r) dfs(xx,step,k+1);
	}
	for(int i=h[pos];i!=-1;i=ne[i]){
		int too=to[i];
		bool flag=true;
		if(!vis[too]){
			path.push_back(too);
			flag=false;
		}
		vis[too]=true;
		dfs(too,step+1,k);
		vis[too]=flag;
		if(!flag){
			path.pop_back();
		}
	}
}
void bfs(int start){
	path.clear();
	memset(vis,false,sizeof vis);
	vis[start]=true;
	path.push_back(start);
	//queue<node> q;
	//q.push({start,0,0});
	dfs(start,0,0);
}
void solve(){
	memset(h,-1,sizeof h);
	idx=0;
	memset(to,0,sizeof to);
	memset(ne,0,sizeof ne);
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>x[i].a;
		cin>>x[i].maxb;
	}
	for(int i=1;i<=n-1;i++){
		int u,v;
		cin>>u>>v;
		insert(u,v);
		insert(v,u);
	}
	while(q--){
		cin>>w>>r;
		ans=-1;
		for(int i=1;i<=n;i++){
			bfs(i);
		}
		cout<<ans<<" ";
	}
	cout<<endl;
}
int32_t main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,_;
	cin>>c>>_;
	while(_--){
		solve();
	}
	return 0;
}
