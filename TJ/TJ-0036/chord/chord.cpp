#include<cstdio>
#include<cassert>
#include<algorithm>
#include<vector>
template<typename T> bool tense(T &a,const T &b){return b<a?a=b,true:false;}
template<typename T> bool relax(T &a,const T &b){return a<b?a=b,true:false;}

namespace Checker{
	const int N = 1010;
	int lcm[N][N];
	
	int gcd(int x,int y){return y?gcd(y,x%y):x;}
	void solve(){
		int n = 20;
		for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) lcm[i][j] = i*j/gcd(i,j);
		for(int t=0;t<=n;t++){
			printf("t = %d: ",t);
			for(int x=1;x+t<=n;x++) printf("%3d ",lcm[x][x+t]);
			puts("");
		}
	}
}

namespace Force{
	void solve(){
		int q;
		scanf("%d",&q);
		while(q--){	
			int a,b;
			scanf("%d%d",&a,&b);
			if(a<b) std::swap(a,b);
			int t = a-b;
			if(!t){printf("%d\n",a);continue;}
			std::vector<int> fac;
			for(int d=1;1ll*d*d<=t;d++) if(t%d==0) fac.push_back(d),fac.push_back(t/d);
			long long res = 0x7f7f7f7f7f7f7f7fll;
			for(int d:fac){
				int q = (b+d-1)/d*d;
				tense(res,1ll*q*(q+t)/d);
			}
			printf("%lld\n",res);
		}
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c;
	scanf("%d",&c);
	//Checker::solve();
	Force::solve();
	return 0;
}

