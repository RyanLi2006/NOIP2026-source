#include<bits/stdc++.h>
#define  int  long long
using namespace std;
constexpr int N=85,p=1e9+7;
bool Beg;
int C,T;
int n,m,a[N],pw[N];

namespace Solve1{
	bool check(){
		return n<=3;
	}
	set<vector<int>> s;
	queue<vector<int>> q;
	void work(){
		vector<int> S(n+1);
		for(int i=1;i<=n;i++)S[i]=a[i];
		s.clear();
		q.push(S),s.insert(S);
		while(!q.empty()){
			vector<int> v=q.front(); q.pop();
			for(int L=1;L<=n;L++)
				for(int R=L;R<=n;R++)
					for(int x=L;x<=R;x++){
						vector<int> T=v;
						for(int i=L;i<=R;i++)T[i]=x;
						if(!s.count(T))s.insert(T),q.push(T);
					}
		}
		int Ans=0;
		for(vector<int> v:s){
			int R=1;
			for(int i=1;i<=n;i++)
				(R*=pw[v[i]])%=p;
			(Ans+=R)%=p;
		}
		cout<<Ans<<'\n';
	}
}
namespace Solve2{
	bool check(){
		return n<=8;
	}
	int st[N],Ans; bool flag[N];
	queue<int> q;
	void dfs(int x){
		if(x==n){
			for(int i=1;i<=n;i++)flag[i]=0;
			for(int i=1;i<=n;i++){
				if(st[i]==a[i])continue;
				if(!st[i]&&a[i])return;
				flag[i]=1,q.push(i);
			}
			while(!q.empty()){
				int x=q.front(); q.pop();
				for(int j=st[x];j<=x;j++)
					if(!flag[j])q.push(j),flag[j]=1;
				for(int j=x;j<=st[x];j++)
					if(!flag[j])q.push(j),flag[j]=1;
			}
			for(int i=1;i<=n;i++){
				if(!flag[i])continue;
				if(!st[i])return;
				if(st[i]<i){
					for(int j=st[i];j<i;j++)
						if(i<=st[j])return;
				}
			}
			int R=1;
			for(int i=1;i<=n;i++)
				(R*=pw[st[i]])%=p;
			(Ans+=R)%=p;
			return;
		}
		for(int i=0;i<=n;i++)
			st[x+1]=i,dfs(x+1);
	}
	void work(){
		Ans=0,dfs(0);
		cout<<Ans<<'\n';
	}
}
namespace Solve3{
	map<vector<int>,int> f[N];
	void Add(int &x,int y){
		(x+=y)%=p;
	}
	
	void work(){
		for(int i=0;i<=n;i++)f[i].clear();
		f[0][vector<int>()]=1;
		for(int i=1;i<=n;i++){
			for(auto u:f[i-1]){
				vector<int> v=u.first;
//				cout<<"i: "<<i<<' ';
//				for(int u:v)
//					cout<<u<<' ';
//				cout<<'\n';
				int val=u.second;
				if(v.empty()){
					for(int j=i;j<=n;j++)
						Add(f[i][vector<int>(1,j)],val*pw[j]);
					if(a[i]<i)Add(f[i][v],val*pw[a[i]]);
				}else {
					if(v[0]<i)Add(f[i][vector<int>(0)],val*pw[a[i]]);
					for(int j=i-v.size();j<=n;j++){
						if(j<i){
							int u=j-(i-v.size());
							vector<int> T=v;
							T.push_back(0);
							if(v[u]<i)Add(f[i][T],val*pw[j]);
						}else {
							vector<int> T=v;
							T.push_back(j);
							for(int k=v.size()-1;k>=0;k--)
								T[k]=max(T[k],T[k+1]);
							Add(f[i][T],val*pw[j]);
						}
					}
				}
			}
		}
		int Ans=0;
		for(auto u:f[n])
			Add(Ans,u.second);
		cout<<Ans<<'\n';
	}
}
void Solve(){
	cin>>n>>m,pw[0]=1;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*m%p;
	if(Solve1::check())Solve1::work();
	else if(Solve2::check())Solve2::work();
	else Solve3::work();
	
}
bool End;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>C>>T; while(T--)Solve();
	cerr<<(&Beg-&End)/1024.0/1024.0<<" MB\n";
	return 0;
}
/*
1 3
2
2 0 
2
1 1 
2
2 1 


*/
