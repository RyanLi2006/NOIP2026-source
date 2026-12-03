#include<algorithm>
#include<iostream>
#include<cstring>
#include<cstdlib>
#include<cstdio>
#include<string>
using std::cin;using std::cout;
using std::string;
typedef long long ll;
const ll mod=1e9+7;
const int N=5005,M=505;
namespace zyh{
	struct md{
		ll val;
		md(){}
		md(ll val_){val=val_;}
		friend md operator+(md a,md b){return (a.val+b.val)%mod;}
		friend md operator-(md a,md b){return (a.val-b.val+mod)%mod;}
		friend md operator*(md a,md b){return (a.val*b.val)%mod;}
		friend void operator+=(md &a,md b){a=a+b;}
		friend void operator-=(md &a,md b){a=a-b;}
		friend void operator*=(md &a,md b){a=a*b;}
	}f[M][M][M],sf[M];
	bool vst[N];
	int c,t,n,p;
	int a[N],lsm[N]/*,rsm[N]*/;
	md qpow(ll y){
		md res=1,x=p;
		while(y){
			if(y&1) res*=x;
			x*=x;
			y>>=1;
		}
		return res;
	}
	void work(){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=3){
			
		}
	}
	signed lqr(){
		cin>>c>>t;
		while(t--) work();
		return 0;
	}
}
void IO_set(string str){
	string s1=str+".in";
	string s2=str+".out";
	freopen(s1.c_str(),"r",stdin);
	freopen(s2.c_str(),"w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
}
signed main(){
	IO_set("bird");
	return zyh::lqr();
}
