#include<cstdio>
#include<cassert>
#include<algorithm>
#include<set>
template<typename T> bool tense(T &a,const T &b){return b<a?a=b,true:false;}
template<typename T> bool relax(T &a,const T &b){return a<b?a=b,true:false;}

namespace Force{
	const int N = 5010,mod = 1e9+7;
	int pow[N*N];
	
	struct State{
		int a[N];
		int &operator[](int i){return a[i];}
		const int &operator[](int i) const{return a[i];}
		int n;
		
		friend bool operator <(const State &a,const State &b){
			if(a.n!=b.n) return a.n<b.n;
			for(int i=1;i<=a.n;i++){
				if(a[i]!=b[i]) return a[i]<b[i];
			}
			return false;
		}
	} start;
	std::set<State> vis;
	
	void dfs(const State &now){
		if(vis.find(now)!=vis.end()) return;
		vis.insert(now);
		for(int x=1;x<=now.n;x++){
			for(int l=1;l<=x;l++){
				for(int r=x;r<=now.n;r++){
					State next = now;
					for(int i=l;i<=r;i++) next[i] = x;
					dfs(next);
				}
			}
		}
	}
	
	void solve(){
		int p;
		scanf("%d%d",&start.n,&p);
		for(int i=1;i<=start.n;i++) scanf("%d",&start[i]);
		vis.clear();
		dfs(start);
		pow[0] = 1;
		for(int i=1;i<=start.n*start.n;i++) pow[i] = 1ll*pow[i-1]*p%mod;
		int res = 0;
		for(State state:vis){
			int sum = 0;
			for(int i=1;i<=state.n;i++) sum+=state[i];
			(res+=pow[sum])%=mod;
		}
		printf("%d\n",res);
	}
}

namespace Checker{
	const int N = 5010,mod = 1e9+7;
	int pow[N*N];
	int n,p;
	
	struct State{
		int a[N];
		int &operator[](int i){return a[i];}
		const int &operator[](int i) const{return a[i];}
		int n;
		
		friend bool operator <(const State &a,const State &b){
			if(a.n!=b.n) return a.n<b.n;
			for(int i=1;i<=a.n;i++){
				if(a[i]!=b[i]) return a[i]<b[i];
			}
			return false;
		}
	} start;
	std::set<State> vis;
	
	void dfs(const State &now){
		if(vis.find(now)!=vis.end()) return;
		vis.insert(now);
		for(int x=1;x<=now.n;x++){
			for(int l=1;l<=x;l++){
				for(int r=x;r<=now.n;r++){
					State next = now;
					for(int i=l;i<=r;i++) next[i] = x;
					dfs(next);
				}
			}
		}
	}
	
	int a[N];
	void printfailedcase(int i){
		if(i>n){
			State now;
			now.n = n;
			for(int j=1;j<=n;j++) now[j] = a[j];
			if(vis.find(now)==vis.end()){
				for(int j=1;j<=n;j++) printf("%d%c",a[j]," \n"[j==n]);
			}
			return;
		}
		for(int x=1;x<=n;x++) a[i] = x,printfailedcase(i+1);
	}
	
	void solve(){
		scanf("%d%d",&n,&p);
		start.n = n;
		for(int i=1;i<=start.n;i++) scanf("%d",&start[i]);
		vis.clear();
		dfs(start);
		pow[0] = 1;
		for(int i=1;i<=start.n*start.n;i++) pow[i] = 1ll*pow[i-1]*p%mod;
		int res = 0;
		for(State state:vis){
			int sum = 0;
			for(int i=1;i<=state.n;i++) sum+=state[i];
			(res+=pow[sum])%=mod;
			for(int i=1;i<=n;i++) printf("%d%c",state[i]," \n"[i==n]);
		}
		//printfailedcase(1);
		printf("%d\n",res);
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		Force::solve();
		//Checker::solve();
	}
	return 0;
}

