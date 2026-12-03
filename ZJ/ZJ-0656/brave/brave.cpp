// brave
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
constexpr int N=500005;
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
int n,q;
int a[N],x[N];

int query(int b,int y,int r){
	// power:b
	// pos:y
	// time:r
	
//	int pos=lower_bound(x+1,x+n+1,y)-x;
	// 找到第一个 <= 当前坐标的位置
if(r<=1000){
	while(r>=0){
		int pos=lower_bound(x+1,x+n+1,y)-x;
		if(pos==0){
			if(b>a[1]) echo(b+a[1]);
			else echo(b);
			return;
		}
		r-=(pos-y);
		if(b>=a[pos]) b+=a[pos];
		else if(b>=a[pos-1]) b+=a[pos-1];
		else return echo(b),void();
	}
}
	echo(pos);
	return pos;
}

void solve(){
	n=rd(),q=rd();
	rep(i,1,n) a[i]=rd();
	rep(i,1,n) x[i]=rd();
	
	while(q--){
		int b=rd(),y=rd(),r=rd();
		int res=query(b,y,r);
		echo(res);
	}
	return ;
}

signed main(){
#ifdef IO
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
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
brave

题目翻译：
给定数轴 x，对于x上有n个点 x_i
对于每个点存在权值 a[i]
给出Q次询问，
给定一个初始位置 y_j 和初始权值 b_j


*/
