#include<iostream>
#include<algorithm>
#define IOS ios::sync_with_stdio(false);cin.tie(nullptr); 
#define fin(s) freopen(s,"r",stdin)
#define fout(s) freopen(s,"w",stdout)
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
#define ckmin(a,b) (a=min(a,b))
#define ckmax(a,b) (a=max(a,b))
#define ckadd(a,b) ((a+=(b))%=MOD)
#define cksub(a,b) ((a+=MOD-(b))%=MOD)
#define cktim(a,b) ((a*=(b))%=MOD)
#define ll long long
#define ull unsigned long long
#define ld long double
#define pii pair<int,int>
#define fi first
#define se second
#define mak make_pair 
#define il inline

using namespace std;

int cid,T;
ll a,b,c,na,nb,fnl;

void deal(ll d){
	na=(a/d)*d;if(na<a)na+=d;
	nb=(b/d)*d;if(nb<b)nb+=d;
	ckmin(fnl,na*nb/(__gcd(na,nb)));
}

void Main(){
	cin>>a>>b;if(a>b)swap(a,b);
	fnl=a*b/(__gcd(a,b));
	c=b-a;
	if(!c)return cout<<a<<'\n',void();
	for(ll i=1;i*i<=c;++i)if(c%i==0)deal(i),deal(c/i);
	cout<<fnl<<'\n';
}

int main(){
	IOS;
	fin("chord.in");
	fout("chord.out");
	cin>>cid>>T;while(T--)Main();
	return 0;
}
/*
100 + 60 + 8 + 8 

这能进三倍队线吗。。。 
磕 T2 1h，磕 T3 1h，也是成功把自己磕死了 

migrate，brave，bird 
所以还要留下多少遗憾 

承认自己低下的水平 
明年再战 

I'm always here, to win the world for you.
*/