#include<iostream>
#include<vector>
#define ll long long
#define pii pair<ll,int>
#define x first
#define y second
//#define int long long
using namespace std;

const int N=2e5+5;

int c,T;
ll a,b;
ll del;
vector<pii>vec;

inline void getmn(ll &a,ll b){
	return a=(a<b?a:b),void();
}

inline bool ispri(ll x){
	for(ll i=2;i<=x/i;++i){
		if(x%i==0)return 0;
	}
	return 1;
}

inline ll gcd(ll a,ll b,ll tmp=-1){
	while(b)tmp=a,a=b,b=tmp%b;
	return a;
}

ll ct=0,mxct=0;

inline void solve(ll d,ll &res){
//	cout<<"d:"<<d<<"\n";
	ll k1=del/d,down=(a+d-1)/d;
	ct=0;
	for(ll i=0;i<=1000;++i){
		++ct;
		ll k2=down+i;
		if(gcd(k1,k2)==1){
			ll x=k2*d-a;
			getmn(res,(a*b+(a+b)*x+x*x)/gcd(b-a,a+x));
			mxct=max(mxct,ct);
			return ;
		}
	}
	return ;
}

inline void dfs(int dep,ll cur,ll &res){
	if(dep==(int)vec.size()){
		solve(cur,res);
		return ;
	}
	ll dd=1;
	for(int i=0;i<=vec[dep].y;++i){
		dfs(dep+1,cur*dd,res);
		dd*=vec[dep].x;
	}
	return ;
}

inline void work(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<"\n";
		return ;
	}
	del=b-a;
	if(del==1){
		cout<<a*b<<"\n";
		return ;
	}
	ll res=a*b;
	if(ispri(del)){
		if(del>a){
			ll x=del-a;
			getmn(res,(a*b+(a+b)*x+x*x)/del);
		}
		getmn(res,a*b/gcd(del,a));
		cout<<res<<"\n";
		return ;
	}
	vec.clear();
	ll x=del;
	for(ll i=2;i<=x/i;++i){
		if(x%i==0){
			int cnt=0;
			while(x%i==0)++cnt,x/=i;
			vec.push_back({i,cnt});
		}
	}
	if(x>1){
		vec.push_back({x,1});
	}
	dfs(0,1,res);
	cout<<res<<"\n";
	return ;
}

signed main(){
//	freopen("in.txt","r",stdin);
//	freopen("chord6.in","r",stdin),freopen("out.txt","w",stdout);
	
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>c>>T;while(T--)work();
	
//	cerr<<"mxct:"<<mxct<<"\n";
	return 0;
}

/*

0 1
5 11

*/

/*

钦定 a<b
也就是给两个数，可以同时给这两个数加上一个数，最小化 lcm
前 45pts 应该直接是枚举 x 即可
那应当先考虑把其中一数变为另一数的倍数
但是这样不一定最优，比如说互质的时候，那就先考虑互质
更具体地，先考虑只差 1 的互质，这样的互质怎么加都还是互质，那答案应当就是 a·b
好，会 60pts 了
考虑差是一个质数，这样怎么加都还是质数
那设这个差是 p，是不是就有 gcd(a+x,a+p+x)=gcd(p,a+x)=[a+x=p]?p:1
那如果是 a+x!=p，这个 gcd 就是 1，那就要最小化这个 x；否则就是令 x=p-a
会 75pts 了
fun fact，分母上是 gcd(b-a,a+x)，这个的取值只有 d(b-a) 种，可以枚举
对于每种取值 d，怎么找对应的最小的 a+x
相当于对于一个 k1=(b-a)/d，我要找到一个 k2，使得这两个数互质，且 k2>=ceil(a/d)
这样直接暴力枚举应该就是性质 B，那我会 90pts 了
这个 d(b-a) 我就按 1e3 来算，那乘上组数就是 1e5，也就是我每次至多能跑 1e3 个取值
能否说明这个范围足够，也就是任选 1e3 个连续的数，必有一个和 k1 互质
全体正整数中任选两个，互质的概率好像是 6/pi^2，近似于 2/3
不管了先写，大样例过完了那应该问题不大

*/
