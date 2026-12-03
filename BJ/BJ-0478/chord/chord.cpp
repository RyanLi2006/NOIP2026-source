#include<bits/stdc++.h>
using namespace std;
#define CO const
#define CC constexpr
#define RE return
#define FOR(I,l,r) for(int I(l);i<=(r);++i)
using ll=long long;using Ci=CO int;
using Cl=CO ll;
ll a,b,an;
void run(ll i){
	ll k=i-a%i;
	if(k==i)k=0;
	an=min(an,(a+k)*(b+k)/i);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;cin>>T>>T;while(T--){
		cin>>a>>b;
		an=a*b;
		if(a==b)an=a;
		if(a>b)swap(a,b);
		for(ll i=1;i*i<=b-a;++i)
			if((b-a)%i==0)run(i),run((b-a)/i);
		cout<<an<<'\n';
	}
	RE 0;
}