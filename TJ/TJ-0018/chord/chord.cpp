#include<cstdio>
#include<algorithm>
#include<cassert>
#include<vector>
template <typename T> bool relax (T &a,const T &b){return b>a?a=b,true:false;} 
template <typename T> bool tense (T &a,const T &b){return b<a?a=b,true:false;}
int C,T,a,b;
const long long INF=0x3f3f3f3f3f3f3f3fll;
namespace Force{
	long long gcd(long long x,long long y){
		return y?gcd(y,x%y):x;
	}
	void solve(){
		long long ans=INF;
		for(int x=0;x<=100*(b-a);x++){
			long long ta=a+x,tb=b+x;
			tense(ans,ta*tb/gcd(ta,tb));
		}
		printf("%lld\n",ans);
	}
}
namespace Better{
	std::vector<int> p;
	long long gcd(long long x,long long y){
		return y?gcd(y,x%y):x;
	}
	void solve(){
		p.clear();
		long long t=b-a;
		for(int i=1;1ll*i*i<=t;i++){
			if(t%i==0) {
				p.push_back(i);
				if(1ll*i*i!=t) p.push_back(t/i);	
			}
		}
		long long ans=INF;
		for(int x:p){
			long long ta=(a+x-1)/x*x,tb=(b+x-1)/x*x;
			//printf("%d %lld %lld\n",x,ta,tb);
			if(ta<a||ta-a!=tb-b) continue;
			//printf("%lld %lld %lld\n",ta,tb,ta*tb/gcd(ta,tb));
			tense(ans,ta*tb/gcd(ta,tb));
		}
		printf("%lld\n",ans);
	}
}
int main(){ 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a>b) std::swap(a,b);
		if(a==b) {printf("%d\n",a);continue;}
		if(a<=10&&b<=10) Force::solve();
		else Better::solve();
	}
	return 0;
}
