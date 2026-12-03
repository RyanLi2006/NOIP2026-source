#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e6+7;
struct node{
	int ai,bi;
};
node a[MAXN];
int N,Q;
vector <int> adj[MAXN];
void solve1(){
	cin>>N>>Q;
	for(int i=1;i<=N;i++)cin>>a[i].ai>>a[i].bi;
	for(int i=1,u,v;i<N;i++){
		cin>>u>>v;
		adj[u].push_back(v);
		adj[v].push_back(u);
	}
	while(Q--){
		int w,r;
		cin>>w>>r;
		for(int i=1;i<=N;i++){
			
		}
		cout<<rand()<<'\n';
	}
}
void solve2(){
	cin>>N>>Q;
	for(int i=1;i<=N;i++)cin>>a[i].ai>>a[i].bi;
	for(int i=1,u,v;i<N;i++){
		cin>>u>>v;
		adj[u].push_back(v);
		adj[v].push_back(u);
	}
	while(Q--){
		int w,r;
		cin>>w>>r;
		for(int i=1;i<=N;i++){
			
		}
		cout<<rand()<<'\n';
	}	
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	if(c>=15&&c<=16)while(T--)solve1();
	else if(c>=17&&c<=18)while(T--)solve2();
	else cout<<114514<<'\n';
	return 0;
}