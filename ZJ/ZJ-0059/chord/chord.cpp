#include<bits/stdc++.h>
#define IOS cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
#define ll long long
#define db double
#define pb push_back
#define eb emplace_bssk
#define MS(x,y) memset(x,y,sizeof(x))
#define MC(x,y) memcpy(x,y,sizeof(x))
#define PII pair<int,int>
#define PLL pair<ll,ll>
#define lb(x) ((x)&(-(x)))
using namespace std;
const int N=1e5+20,M=1e5+20;
const ll INF=1e18,mod=998244353;
namespace H_H{
	ll a,b,p,ans;
	void calc(ll i){
		ll x=1ll*(a+i-1)/i*i-a;
		ans=min(ans,1ll*(a+x)/i*(b+x));
	}
	void solve(){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			return ;
		}
		p=b-a;
		ans=INF;
		for(int i=1;i*i<=p;i++){
			if(p%i==0) calc(i),calc(p/i);
		}
		cout<<ans<<"\n";
	}
	int main(){
		int c,T=1;cin>>c>>T;
		while(T--) solve();
		return 0;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	IOS;H_H::main();
	return 0;
}
//run(){ g++ $1.cpp -o $1 -O2 -std=c++14 -Wall -Wextra -Wconversion -Wshadow && ./$1;}
//chk(){ g++ $1.cpp -o $1 -std=c++14 -g -fsanitize=address,undefined -Wall -Wextra -Wconversion -Wshadow && ./$1;}
//check(){ /usr/bin/time -f "%Us %MKB" ./$1;}