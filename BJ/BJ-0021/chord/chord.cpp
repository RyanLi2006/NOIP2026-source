#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define mkp make_pair
#define pub push_back
#define all(x) x.begin(),x.end()
#define Cl(x) memset(x,0,sizeof(x))
const ll mod=0;
const int N=0;
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
ll qpow(ll a,ll b){ll s=1;for(;b;b>>=1,a=a*a%mod)if(b&1)s=s*a%mod;return s;}

int cs;
ll a,b;
ll res;
void chk(ll i){
	ll x=i-(a%i);
	if(x==i)x=0;
	// cerr<<i<<": "<<x<<" qwq\n";
	if((a+x)/i<=res/(b+x))
		res=min(res,(a+x)/i*(b+x));
}

void INIT(){ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);}
void SOLVE(){
	cin>>a>>b;
	ll t=abs(a-b);
	res=a*b/gcd(a,b);
	for(ll i=1;i*i<=t;i++)if(t%i==0)chk(i),chk(t/i);
	cout<<res<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;
	INIT();
	cin>>cs>>T;
	for(int _c=1;_c<=T;_c++)SOLVE();
	return 0;
}