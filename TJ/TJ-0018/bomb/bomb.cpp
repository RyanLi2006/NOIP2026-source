#include<cstdio>
#include<algorithm>
#include<cassert>
#include<vector>
#include<set>
template <typename T> bool relax (T &a,const T &b){return b>a?a=b,true:false;} 
template <typename T> bool tense (T &a,const T &b){return b<a?a=b,true:false;}
const int N=200005,M=1000005;
const int mod=1000000007;
const long long INFll=0x3f3f3f3f3f3f3f3fll;
int C,T,n,m;
int a[N],b[N];
std::vector<int> G[N];
struct rec{
	int w,r;	
}q[M];
namespace Force{
	const int NN=15;
	struct State{
		bool f[NN];
		int x,w,r;
		friend bool operator <(const State &p,const State &q){
			if(p.r!=q.r)return p.r<q.r;
			if(p.x!=q.x)return p.x<q.x;
			if(p.w!=q.w)return p.w<q.w;
			for(int i=1;i<=n;i++) if(p.f[i]!=q.f[i]) return p.f[i]<q.f[i];
			return false;
		}	
		void print(){printf("%d %d %d \n",x,w,r);for(int i=1;i<=n;i++) printf("%d ",f[i]);puts("");} 
	};
	std::set<State> vis;
	long long ans;
	int id[N];
	std::vector<long long> p[NN];
	int t;
	void dfs(State s){
		if(vis.count(s)) return;
		vis.insert(s);
		//if(t==4)s.print();
		if(!s.w&&!s.r){
			int cnt=0;
			for(int i=1;i<=n;i++)if(s.f[i]){
				p[i].clear(),id[++cnt]=i;
			}
			std::sort(id+1,id+cnt+1); 
			do{
				std::vector<long long > tmp;
				long long localans=0;
				bool ok=true;
				for(int i=1;i<=cnt;i++) s.f[id[i]]=true,p[id[i]].clear();
				for(int i=1;i<=cnt;i++){
					int x=id[i];
					s.f[x]=false;
					int c=0;
					for(int y:G[x])if(s.f[y])c++;
					if(c>1) {ok=false;break;} 
					std::sort(p[x].begin(),p[x].end());
					long long sum=a[x];
					if(p[x].size()>0) sum+=p[x][p[x].size()-1];
					if(p[x].size()>1) sum+=p[x][p[x].size()-2];
					sum=std::min(1ll*b[x],sum);
					for(int y:G[x]) if(s.f[y]){
						p[y].push_back(sum);
					}
					tmp.push_back(sum);
					relax(localans,sum);
				}
				if(ok&&tense(ans,localans)) {
					//s.print(); 
					//for(int i=1;i<=cnt;i++) printf("!%d%c",id[i]," \n"[i==cnt]);
					//for(long long x:tmp)printf("s%lld ",x);
					//puts("");
				}
			}while(std::next_permutation(id+1,id+cnt+1));
			return ;
		}
		if(s.w){
			for(int y:G[s.x]){
				State news;
				for(int i=1;i<=n;i++)news.f[i]=s.f[i];
				news.w=s.w-1,news.r=s.r;
				news.x=y;
				if(news.f[y]) news.f[y]=false;
				dfs(news);
			}
		}
		if(s.r){
			for(int y=1;y<=n;y++)if(!s.f[y]){
				State news;
				for(int i=1;i<=n;i++)news.f[i]=s.f[i];
				news.w=s.w,news.r=s.r-1;
				news.x=y;
				dfs(news);
			}
		}
	}
	void solve(){
		for(t=1;t<=m;t++){
			State s;
			for(int i=1;i<=n;i++)s.f[i]=true;
			s.w=q[t].w,s.r=q[t].r;
			vis.clear();
			ans=INFll;
			for(int i=1;i<=n;i++) {
				s.x=i;
				s.f[i]=false;
				dfs(s);
				s.f[i]=true;
				s.x=0;
			}
			printf("%lld ",ans);
		}
		puts("");
	}
}
int main(){ 
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d%d",&a[i],&b[i]);
		for(int i=1;i<n;i++){
			int x,y;
			scanf("%d%d",&x,&y);
			G[x].push_back(y),G[y].push_back(x); 
		}
		for(int i=1;i<=m;i++){
			scanf("%d%d",&q[i].w,&q[i].r);
		}
		Force::solve();
	}
	return 0;
}
