#include <cstdio>
#include <algorithm>
#include <cassert>
#include <vector>

long long x,y;

template <typename T> T gcd(T a,T b){return b?gcd(b,a%b):a;}
template <typename T> bool relax(T &a,const T &b){return a<b?a=b,true:false;}
template <typename T> bool tense(T &a,const T &b){return a>b?a=b,true:false;}
template <typename T> T lcm(T a,T b){return a*b/gcd(a,b);}

const long long INF=0x3f3f3f3f3f3f3f3fll;
namespace Force{
	long long solve(){
		long long ans=INF,ansi;
		// puts("ok");
		for(int i=0;i<=2000;i++){
			// if(lcm(x+i,y+i)==std::max(x+i,y+i)){
				if(tense(ans,lcm(x+i,y+i))) ansi=i;
			// }
		}
		// printf("%lld\n",ans);
		// printf("[%d,%d] %d %lld  tt %dc\n",x,y,ansi,ans,y-x);
		// if(ans!=std::max(x+ansi,y+ansi)) 
		// assert(ans==std::max(x+ansi,y+ansi));
		return ans;
	}	
}

namespace Test{
	std::vector<long long> find(long long x){
		std::vector<long long> v;
		for(long long i=2;i*i<=x;i++){
			// if(x%i==0){
				v.push_back(i);
			// }
		}
		return v;
	}
	void solve(){
		if(x>y) std::swap(x,y);
		if(x+1==y){
			printf("%lld\n",x*y);
			return;
		}
		if(lcm(x,y)==y){
			printf("%lld\n",y);
			return;
		}
		{
			long long d=y-x;
			// i =  (d-x)%d     ,x<d
			// 	    d - (x-d)%d ,x>d
			long long i=0;
			long long ans=0;
			if(x>d){
				i=d-(x-d)%d;
				ans=std::min({lcm(x+i,y+i),x*y,lcm(x,y)});
			}else{
				i=(d-x)%d;
				ans=std::min({lcm(x+i,y+i),x*y,lcm(x,y)});
				std::vector<long long> v=find(d);
				for(auto j:v){
					tense(ans,lcm(x+j,y+j));
				}
				// printf("%lld\n",ans);
			}
			tense(ans,Force::solve());
			// printf("test[%d,%d] = %d\n",x,y,lcm(x+i,y+i));
			// if(Force::solve()!=ans) printf("diff %lld\n",ans);
			printf("%lld\n",ans);
		}
	}
}

int main(){
	// freopen("chord.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	// x=398999,y=1198999;
	// Force::solve();
	// for(x=1;x<=1000;x++) for(y=x;y<=1000;y++) if(y-x==18) Force::solve(),Test::solve();
	// return 0;
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&x,&y);
		Test::solve();
	}
	return 0;
}