#include <bits/stdc++.h>
#define sca scanf
#define pri printf
#define ll long long
#define vec vector
using namespace std;
ll a,b,tarA,tarB,e;
vec<ll>ss;
void solve(ll p){
	ss.clear();
	for(int i=1;i*i<=p;i++){
		if(i*i==p)ss.push_back(i);
		else{
			if(p%i==0){
				ss.push_back(i);
				ss.push_back(p/i);
			}
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	sca("%d%d",&c,&t);
	while(t--){
		sca("%lld%lld",&a,&b);
		if(a==b){
			pri("%lld\n",a);
			continue;
		}
		if(a>b)swap(a,b);//a<=b
		e=b-a;
		ll ans=LONG_LONG_MAX-1;
		if(b%a==0){
			ans=b;
		}else if(a*2>b){
			if(a%e==0)tarA=a;
			else tarA=(a/e+1)*e;
			tarB=b+tarA-a;
			ans=tarA*tarB/__gcd(tarA,tarB);
		}else{
			solve(e);
			for(ll E:ss){
				if(a%E==0)tarA=max(a,E);
				else tarA=(a/E+1)*E;
				tarB=b+tarA-a;
				ans=min(ans,tarA*tarB/__gcd(tarA,tarB));
//				pri(">E:%lld,tarA=%lld,tarB=%lld,gcd=%lld\n",
//						E,tarA,tarB,__gcd(tarA,tarB));
			}
		}
		pri("%lld\n",ans);
	}
	return 0;
}
/*

0 7
5 11 
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

*/
