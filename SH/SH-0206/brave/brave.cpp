#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N],vis[2*N],ans=0;
struct node{
	int v,w;
};
vector<node> G[2*N];
void init(){
	memset(a,0,sizeof a); memset(x,0,sizeof x);
	for(int i=0;i<2*N;i++) G[i].clear();
	ans=1e9;
}
inline bool is_same_dir(int a,int b){
	if((a>=n+1 && b>=n+1) || (a<=n && b<=n)) return 1;
	return 0;
}
void dfs(int u,int att,int time){
	//cout<<"debug:   "<<"u="<<u<<"  att="<<att<<"   time="<<time<<endl;
	if(time<=0){
		ans=att;
		return ;
	}
	for(auto x:G[u]){
		int v=x.v,w=x.w;
		if(att>=a[v] && is_same_dir(u,v)){
			if(time<w) dfs(v,att,time-w);
		 	else{
		 		//cout<<"at"<<v<<"+=a[v]"<<endl;
		 		dfs(v,att+a[v],time-w);
			}
		}
		if(att<a[v] && !is_same_dir(u,v)){
			dfs(v,att,time);
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		init();
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++){
			if(i!=n){
				G[i].push_back({i+1,x[i+1]-x[i]});
				G[i+1+n].push_back({i+n,x[i+1]-x[i]});
			}
			G[i].push_back({i+n,0});
			G[i+n].push_back({i,0});
		}
		while(q--){
			int att,pos,time; cin>>att>>pos>>time;
			if(pos>x[n]){
				cout<<att<<" ";
				continue;
			}
			int st_pos=lower_bound(x+1,x+1+n,pos)-x;
			if(st_pos-pos>time){
				cout<<att<<" ";
				continue;
			}
			if(att<a[st_pos]){
				dfs(st_pos+n,att,time-abs(st_pos-pos));
			}else dfs(st_pos,att+a[st_pos],time-abs(st_pos-pos));
			cout<<ans<<" ";
		}cout<<"\n";
	}
}

/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

11 8 100
100 2 1
4 5 1000000000000000
*/
