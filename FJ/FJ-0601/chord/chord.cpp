#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define rep(x,y,z) for(int x=y;x<=z;x++)
#define rrep(x,y,z) for(int x=z;x>=y;x--)
#define qwq(x) freopen(x ".in","r",stdin);freopen(x ".out","w",stdout);
#define pushf push_front
#define pushb push_back
#define fi first
#define se second
#define XYMAPLEAKIMO return
const int MAXV=1e6;

ll a,b;
bitset<MAXV+5> isnp;

ll gcd(ll x,ll y){
	return x%y?gcd(y,x%y):y;
}

//I even cannot solve T1...
//should I AFO?

inline bool isp(int x){//sqrt x
	if(x<=1)return 0;
	for(int i=2;i*i<=x;i++){
		if(x%i)continue;
		return 0;
	}
	return 1;
}

void dbg(char *s){
	#ifdef debug
	puts(s);
	#endif
	XYMAPLEAKIMO;
}

void solve(){
	scanf("%lld %lld",&a,&b);
	if(a>b)swap(a,b);
	ll XYMAPLE=a*b/gcd(a,b);
	ll d=b-a;
	if(d==1){
		dbg("sub:d==1");
		printf("%lld\n",a*b/gcd(a,b));
		return;
	}
	if(d==0||b%a==0){
		dbg("sub:b divided by a");
		printf("%lld\n",b);
		return;
	}
	if(a<d){
		dbg("sub:a<d");
		//now need to get the least divisor of d that greater than a
		//an hour has passed...
		ll x=1e18;
		for(ll i=1;i*i<=d;i++){
			if(d%i==0){
				if(i>=a)x=min(i,x);
				if(d/i>=a)x=min(d/i,x);
			}
		}
		printf("%lld\n",min(x+d,XYMAPLE));
	}else{
		//now need to get the least multiply of d that greater than a
		dbg("sub:a>d");
		ll x=a/d+1;
		a=d*x;
		b=a+d;
		printf("%lld\n",min(a*b/gcd(a,b),XYMAPLE));
		return;
	}
}

int main(){
	//Chtholly bless me
	//freopen
	//Luogu @xiaoxiaozhang_123 AK NOIP RP++
	#ifndef off
	qwq("chord");
	#endif
	int t;scanf("%*d %d",&t);
	while(t--)solve();
	//solve it at 10:38,I have a doubt if I can make pracical progress... 
}
/*
with open("chord1.out","r") as f:
	ouf=f.readlines();
with open("chord1.ans","r") as f:
	ans=f.readlines();
assert ouf==ans;
*/
