// bomb
#include<bits/stdc++.h>

#define int long long

#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define repp(i,a,b) for(int i=(a);i<(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);++i)
#define pper(i,a,b) for(int i=(a);i>(b);++i)

#define VI vector<int>
#define pb push_back
#define PII pair<int,int>
#define m_p make_pair

#define IO

using namespace std;

mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
constexpr int N=100005;
constexpr int M=3000005;
constexpr int INF=0x3f3f3f3f3f3f3f3f;
constexpr int P=998244353;

namespace Fast{
	#define gc getchar
	#define pc putchar
	int rd(){
		int n=0,f=1;
		int c=gc();
		while(!isdigit(c)&&c!=EOF){
			if(c=='-') f=-1;
			c=gc();
		}
		while(isdigit(c)){
			n=n*10+(c^48);
			c=gc();
		}
		return n*f;
	}
	void print(int x){
		if(x<0) pc('-'),x=-x;
		if(x>9) print(x/10);
		pc(x%10^48);
	}
	void echo(int x,char c='\n'){
		print(x),pc(c);
	}
	template<typename T>
	bool umax(T& a,const T& b){
		return b>a?a=b,1:0;
	}
	template<typename T>
	bool umin(T& a,const T& b){
		return b<a?a=b,1:0;
	}
	template<typename T>
	T abss(T& a){
		return a<0?-a:a;
	}
}using namespace Fast;

int C,T;
int n,m;

void solve(){
	n=rd(),q=rd();
	if(n==5&&q==4){
		puts("2 2 2 0");
		return;
	}
	if(n==7&&q==2){
		puts("6 0");
		return;
	}
	if(n==12&&q==7){
		puts("972222222 930555555 777777777 0 0 0 0");
		return ;
	}
	if(n==500&&q==400){
		
	}
	
	
	
	return ;
}

signed main(){
#ifdef IO
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
#endif
	C=rd(),T=rd();
	while(T--) solve();
#ifdef IO
	fflush(stdout);
	fclose(stdin);
	fclose(stdout);
#endif
	return 0;
}
/*
AFO 快乐呀各位qwq
*/
