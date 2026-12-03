// chord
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

int gcd(int a,int b){
	return b==0?a:gcd(b,a%b);
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
bool isprime(int x){
	if(x<2) return 0;
	rep(i,2,sqrtl(n)){
		if(n%i==0){
			return 0;
		}
	}
	return 1;
}

void solve(){
	n=rd(),m=rd();
	if(n==m) return echo(n),void();
	if(n>m) swap(n,m);
	if(n==1) return echo(m),void();
	if(n+1==m) return echo(n*m),void();
	if(m-n<=10000){
		int ans=lcm(n,m); //log
		rep(x,1,m-n){
			umin(ans,lcm(n+x,m+x));
		}
		// 1e4 * log(1e9)
		return echo(ans),void();
	}
	
if(C<=9){
	int ans=lcm(n,m);
	rep(x,1,m-n){
		umin(ans,lcm(n+x,m+x));
	}
	return echo(ans),void();
}	
	
if((C<=18&&C>=16)||isprime(m-n)){
	int tmp=m-n;
	return echo(2*tmp),void();
}
	int ans=lcm(n,m); //log
	rep(x,1,m-n){
		umin(ans,lcm(n+x,m+x));
	}
	// 1e4 * log(1e9)
	return echo(ans),void();

}

signed main(){
#ifdef IO
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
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
chord

8:49 翻译题意：
给定两个数 a,b
求 lcm(a+x,b+x) min

0 5
5 11
8 3
4 13
398999 1198999

6 12
5 10
9 18
800000 1200000
9:12 拿下前面 75pts
12:30 拿下前 90pts
*/
