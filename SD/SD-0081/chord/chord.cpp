/*
大家好，我是 vector_returning（原名 __vector__）  
洛谷 id 507348。  

很感谢 OI 带给我的一切，没什么好说的了，希望一切不论是 OI 还是 whk，一切好的愿望都能成真。     
*/
#include <bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(auto i=(a);i<=(b);i++)
#define REP(i,a,b) for(auto i=(a);i>=(b);i--)
#define FORK(i,a,b,k) for(auto i=(a);i<=(b);i+=(k))
#define REPK(i,a,b,k) for(auto i=(a);i>=(b);i-=(k))
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
#define mkpr make_pair
#define gc getchar()
#define pc putchar
#define pln pc(10);
template<class T>
void ckmx(T& a,T b){
	a=max(a,b);
}
template<class T>
void ckmn(T& a,T b){
	a=min(a,b);
}
template<class T>
T gcd(T a,T	b){
	return !b?a:gcd(b,a%b);
}
template<class T>
T lcm(T a,T b){
	return a/gcd(a,b)*b;
}
template<class T>
void read(T& x){
	x=0;
	int f=1;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc;
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=gc;
	}
	x*=f;
}
void io(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
const int lim=31623;
ll a,b;
vector<ll> split(ll x){
	vector<ll> res;
	for(ll i=1;i*i<=x;i++){
		if(x%i==0){
			res.eb(i);
			if(i*i!=x)res.eb(x/i);
		}
	}
	return res;
}
ll eval(ll d){
	if(d<=0)return 5e18;
	ll x=d-b%d;
	if(x<0)return 5e18;
	return lcm(a+x,b+x);
}
void solve(int testid){
	read(a);
	read(b);
	if(a==b){
		printf("%lld\n",b);
		return;
	}
	if(a>b)swap(a,b);
	ll ans=lcm(a,b);
	FOR(x,0,lim){
		ll cur=lcm(a+x,b+x);
		ckmn(ans,cur);
	}
	FOR(y,1,lim){
		if(a%y==b%y){
			ll x=y-a%y;
			ckmn(ans,(a+x)*(b+x)/y);
		}
	}
	FOR(k,2,lim){
		ll x=(b-k*a);
		if(x<0)break;
		if(x%(k-1))continue;
		x/=(k-1);
		ckmn(ans,lcm(a+x,b+x));
	}
	{
		auto rem=split(b-a);
		for(auto v:rem){
			ckmn(ans,eval(v));
		}
	}
	printf("%lld\n",ans);
	/*{
		ll rans=5e18;
		int okx=-1;
		FOR(x,0,max(a,b)*2){
			ll cur=lcm(a+x,b+x);
			if(rans>cur){
				rans=cur;
				okx=x;
				if(rans==1999999874)break;
			}
		}
		printf("rans = %lld okx = %d\n",rans,okx);
	}*/
}
int main(){
//	freopen("test.in","r",stdin);
	io();
	int c;
	read(c);
	int T;
	read(T);
	FOR(_,1,T){
		solve(c);
	}
	return 0;
}

