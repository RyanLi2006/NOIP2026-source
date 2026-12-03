#include<bits/stdc++.h>
#define endl "\n"
#define pb push_back
#define mkp make_pair
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
//value
const int inf=2147483647;
const int mod=1e9+7;


//function
/*
int get(int x){
	int cnt=0;
	while(x!=0){
		cnt+=(x&1);
		x>>=1;
	}
	return cnt;
}
int dfs(int x,int u,int fa){
	int cnt=0;
	for(auto v:g[u]){
		if(v==fa)continue;
		if(!(x&(1<<(v-1))))continue;
		cnt+=dfs(x,v,u);
	}
	return cnt+1;
}
bool check(int x,int n,int w){
	for(int i=1;i<=n;i++){
		if((1<<(i-1))&x){
			if(dfs(x,i,0)==w)return true;
			else return false;
		}
	}
}
int get2(int x,int n){
	int ans
	for(int i=1;i<=n;i++){
		if(x&(1<<(i-1))==0)continue;
		int cnt=0;
		for(auto v:g[i]){
			if()
		}
	}
}
void solve1(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=1;i<=n-1;i++){
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	int tmp=(1<<n)-1;
	while(q--){
		int w,r;
		cin>>w>>r;
		for(int i=1;i<=tmp;i++){
			if(get1(i)!=w)continue;
			if(!check1(i,n,w))continue;
			if(get2(i,n)!=r)continue;
			query(i);
		}
	}
	
	return ;
}
*/
void solve2(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<=n-1;i++){
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		
	}
}


int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	//应该至少打完暴力+性质A 16pts
	//怎么好像每一档部分分都要打dp 
	
	int c,t;
	cin>>c>>t;
	if(c==1 || c==2)while(t--)solve1();
	if(c==15 || c==16)while(t--)solve2();
	
	//AFO _Delete_
	//Everything will better 
	
	
	return 0;
}
