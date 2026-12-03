#include<cstdio>
#include<algorithm>
#include<cassert>
#include<vector>
#include<set>
template <typename T> bool relax (T &a,const T &b){return b>a?a=b,true:false;} 
template <typename T> bool tense (T &a,const T &b){return b<a?a=b,true:false;}
const int N=5005;
const int mod=1000000007;
const long long INFll=0x3f3f3f3f3f3f3f3fll;
int C,T,n,p;
int a[N];
namespace Force{
	const int NN=15;
	long long powp[NN*NN];
	struct State{
		std::vector<int> a;
		friend bool operator <(const State &p,const State &q){return p.a<q.a;}	
		void print(){for(int i=0;i<n;i++) printf("%d ",a[i]);puts("");} 
	};
	State s;
	std::set<State> vis;
	long long ans=0;
	void dfs(){
		if(vis.count(s)) return;
		//s.print();
		vis.insert(s);
		int sum=0;
		for(int x:s.a) sum+=x;
		(ans+=powp[sum])%=mod;
		State ts;
		for(int i=0;i<n;i++) ts.a.push_back(s.a[i]);
		for(int i=0;i<n;i++){
			for(int l=0;l<=i;l++) for(int r=i;r<n;r++){
				for(int j=l;j<=r;j++) s.a[j]=i+1;
				dfs();
				for(int j=l;j<=r;j++) s.a[j]=ts.a[j];
			}
		}
		 
	}
	void solve(){
		s.a.clear();
		for(int i=1;i<=n;i++)s.a.push_back(a[i]);
		powp[0]=1;
		for(int i=1;i<=n*n;i++)powp[i]=powp[i-1]*p%mod;
		vis.clear();
		ans=0;
		//s.print();
		dfs();
		printf("%lld\n",ans);
	}
}
int main(){ 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		Force::solve();
	}
	return 0;
}
